from Crypto.PublicKey import RSA
from Crypto.Signature import pkcs1_15
from Crypto.Hash import SHA256

# Generate RSA keys
key = RSA.generate(2048)
private_key = key
public_key = key.publickey()

# Input message
message = input("Enter message: ").encode()

# Create hash
h = SHA256.new(message)

# Sign the message
signature = pkcs1_15.new(private_key).sign(h)

print("\nSignature (in bytes):", signature)
print("Signature created.\n")

# Verify signature
try:
    pkcs1_15.new(public_key).verify(h, signature)
    print("Signature is valid.")
except (ValueError, TypeError):
    print("Signature is invalid.")