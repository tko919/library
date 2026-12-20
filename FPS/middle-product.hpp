#pragma once

// b[i] = sum_k a[k] * c[k+i]
template <typename T> Poly<T> middle_product(Poly<T> a, Poly<T> c) {
    int s = SZ(a), t = SZ(c);
    assert(0 < s and s <= t);
    int B = 1;
    while (B < t)
        B *= 2;
    reverse(ALL(a));
    a.resize(B), c.resize(B);
    a.NTT(0), c.NTT(0);
    rep(i, 0, B) a[i] *= c[i];
    a.NTT(1);
    Poly<T> ret(t - s + 1);
    rep(i, 0, t - s + 1) ret[i] = a[i + s - 1];
    return ret;
}

/**
 * @brief Middle Product
 */