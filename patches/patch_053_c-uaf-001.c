# Use-after-free pattern
# CWE-416 | Severity: HIGH
# File: drivers/net/wwan/iosm/iosm_ipc_imem.c line 1180

**Risk:** Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
