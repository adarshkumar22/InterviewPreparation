int mod = 1e9 + 7;
int power(int a, int b, int mod) {
    int result = 1;
    a %= mod;
    while(b > 0) {
        if(b & 1) result = (1LL * result * a) % mod;
        a = (1LL * a * a) % mod;
        b >>= 1;
    }
    return result;
}