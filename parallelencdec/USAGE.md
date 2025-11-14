
# 1. Set encryption key (no more warnings!)
$env:ENCRYPTION_KEY="10"

# 2. Build project
.\build.bat

# 3. Create test files
.\build\encrypt_decrypt.exe create-test-files

# 4. Encrypt all files
.\build\encrypt_decrypt.exe process-all

# 5. Decrypt all files
.\build\encrypt_decrypt.exe decrypt-all



create test file
.\build\encrypt_decrypt.exe create-test-files

single file enc dec 

# Optional: Set custom encryption key
$env:ENCRYPTION_KEY="10"

# Run the program
.\build\encrypt_decrypt.exe

# Enter file name (e.g., test/test_file_1.txt)

# Enter action: encrypt or decrypt


multiprocessing
# Encrypt all test files
.\build\encrypt_decrypt.exe process-all

# Decrypt all test files
.\build\encrypt_decrypt.exe decrypt-all

clean build
make clean
