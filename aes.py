from Crypto.Cipher import AES
from Crypto.Util.Padding import pad, unpad

# Key must be 16, 24, or 32 bytes
key = b'1234567890abcdef'

# Create AES object
cipher = AES.new(key, AES.MODE_ECB)

# Input
text = input("Enter text: ")

# Encryption
encrypted = cipher.encrypt(pad(text.encode(), 16))
print("Encrypted:", encrypted)

# Decryption
decrypted = unpad(cipher.decrypt(encrypted), 16)
print("Decrypted:", decrypted.decode())