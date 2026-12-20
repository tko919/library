#pragma once
#include "FPS/composition.hpp"
#include "FPS/compinv.hpp"
#include "FPS/middle-product.hpp"

// F(eta d/dx)A
template <typename T>
Poly<T> DerivationComposition(Poly<T> f, Poly<T> eta, Poly<T> A, int n) {
    assert(n >= 2 and SZ(f) == n and SZ(eta) == n and SZ(A) == n);
    assert(eta[0] == 0 and eta[1] == 0); // O(x^2)
    T c;
    int g = -1;
    rep(i, 0, SZ(eta)) if (eta[i] != 0) {
        g = i - 1, c = eta[i];
        break;
    }
    if (g == -1)
        return A * f[0];
    int m = n - g - 1;
    Poly<T> V = (eta >> (g + 1)).inv();
    T rho = (g < m ? V[g] : T(0));
    Poly<T> U(m), W = {1};
    rep(i, 0, m) if (i != g) {
        U[i] = c * g * V[i] / T(g - i);
    }
    for (int l = 1; l < m; l *= 2) {
        W.resize(l * 2);
        Poly<T> sub = (W + (W.log() << g) * c * rho - U),
                den = ((W.inv() << g) * c * rho);
        sub.resize(l * 2), den.resize(l * 2);
        den[0] += 1;
        sub *= den.inv();
        sub.resize(l * 2);
        W -= sub;
    }
    W.resize(n - 1);
    Poly<T> H = (-W.log() / T(g)).exp() << 1;
    Poly<T> w = Composition(A, CompositionInv(H)), ret(n);
    {
        // D*={cx^{g+1}/{1+c*rho*x^g}}d/dx, ret=F(D*)(w)
        rep(s, 0, g) {
            auto dfs = [&](auto &dfs, int L, int R,
                           const Poly<T> &p) -> pair<Poly<T>, Poly<T>> {
                if (R - L == 1) {
                    int d = s + g * L;
                    ret[d] = p[0];
                    if (d + g >= n)
                        return {};
                    return {Poly<T>{-rho * c, c * d},
                            Poly<T>{w[d + g] + c * rho * w[d]}};
                }
                int mid = (L + R) / 2;
                auto np1 = p;
                np1.resize(mid - L);
                auto [P, Q] = dfs(dfs, L, mid, np1);
                Poly<T> q(R - L - 1);
                rep(i, 0, R - L - 1) q[i] = f[i];
                Poly<T> np = middle_product(P, p) + middle_product(Q, q);
                auto [U, V] = dfs(dfs, mid, R, np);
                return {U * P, U * Q + V};
            };
            int L = (n - 1 - s) / g + 1;
            Poly<T> init(L);
            rep(i, 0, L) init[i] = f[i] * w[s];
            dfs(dfs, 0, L, init);
        }
    }
    return Composition(ret, H);
}

/**
 * @brief Derivation Composition
 * @cite
 * https://noya2ruler.github.io/cp-editorials/yukicoder-3885/?chapter=derivation.html
 */