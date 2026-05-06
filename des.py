from Crypto.Cipher import DES
from Crypto.Util.Padding import pad, unpad

# Key must be 8 bytes
key = b'12345678'

# Create DES object
cipher = DES.new(key, DES.MODE_ECB)

# Input
text = input("Enter text: ")

# Encryption
encrypted = cipher.encrypt(pad(text.encode(), 8))
print("Encrypted:", encrypted)

# Decryption
decrypted = unpad(cipher.decrypt(encrypted), 8)
print("Decrypted:", decrypted.decode())
