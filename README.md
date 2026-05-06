# Cryptography and Network Security (CNS)

A collection of cryptographic algorithms and security implementations in Python.

## Overview

This project contains implementations of various classical and modern cryptographic algorithms, demonstrating fundamental concepts in cryptography and network security.

## Algorithms Implemented

### Classical Ciphers

- **Caesar Cipher** (`caesarCipher.py`) - Basic substitution cipher with fixed shift
- **Monoalphabetic Cipher** (`monoalphabeticCipher.py`) - Single substitution cipher with arbitrary substitution mapping
- **Polyalphabetic Cipher** (`polyalphabeticCipher.py`) - Multiple substitution alphabets (e.g., Vigenère)
- **Playfair Cipher** (`playfairCipher.py`) - Digraph substitution cipher using a key matrix
- **Hill Cipher** (`hillCipher.py`) - Polygraphic substitution cipher using matrix operations

### Modern Symmetric Encryption

- **DES (Data Encryption Standard)** (`des.py`) - 64-bit block cipher with 56-bit key
- **S-DES (Simplified DES)** (`s-des.py`) - Educational simplified version of DES
- **AES (Advanced Encryption Standard)** (`aes.py`) - 128-bit block cipher with 128/192/256-bit keys

### Asymmetric Encryption

- **RSA** (`rsa.py`) - Rivest-Shamir-Adleman public-key cryptosystem

### Digital Signatures

- **Digital Signature** (`digitalSignature.py`) - Implementation of digital signature schemes for authentication and non-repudiation

