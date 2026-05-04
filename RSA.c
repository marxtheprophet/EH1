#include <stdio.h>

// Fast modular exponentiation (efficient)
long long modExp(long long base, long long exp, long long mod) {
    long long result = 1;
    base = base % mod;

    while (exp > 0) {
        if (exp % 2 == 1)
            result = (result * base) % mod;

        base = (base * base) % mod;
        exp = exp / 2;
    }
    return result;
}

// GCD function
int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

// Find modular inverse (d)
int modInverse(int e, int phi) {
    for (int d = 1; d < phi; d++) {
        if ((e * d) % phi == 1)
            return d;
    }
    return -1;
}

int main() {
    int p = 3, q = 11;

    // Step 1: Compute n and phi
    int n = p * q;
    int phi = (p - 1) * (q - 1);

    // Step 2: Choose e
    int e = 3;
    if (gcd(e, phi) != 1) {
        printf("Invalid e\n");
        return 1;
    }

    // Step 3: Compute d
    int d = modInverse(e, phi);

    // Message
    int msg = 5;

    // Encryption
    int cipher = modExp(msg, e, n);

    // Decryption
    int decrypted = modExp(cipher, d, n);

    // Output
    printf("Public Key: (e=%d, n=%d)\n", e, n);
    printf("Private Key: (d=%d, n=%d)\n", d, n);
    printf("Message: %d\n", msg);
    printf("Encrypted: %d\n", cipher);
    printf("Decrypted: %d\n", decrypted);

    return 0;
}