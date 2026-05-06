# RSA Implementation (simple version)

def gcd(a, b):
    while b:
        a, b = b, a % b
    return a

# Find modular inverse
def mod_inverse(e, phi):
    for d in range(1, phi):
        if (d * e) % phi == 1:
            return d
    return None

# Key generation
p = int(input("Enter prime p: "))
q = int(input("Enter prime q: "))

n = p * q
phi = (p - 1) * (q - 1)

# Choose e
e = int(input("Enter e (coprime with phi): "))



# Find d
d = mod_inverse(e, phi)

print("Public Key (e, n):", (e, n))
print("Private Key (d, n):", (d, n))

# Encryption
msg = int(input("Enter message (number): "))
cipher = pow(msg, e, n)
print("Encrypted:", cipher)

# Decryption
plain = pow(cipher, d, n)
print("Decrypted:", plain)