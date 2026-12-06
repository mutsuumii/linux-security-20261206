# Buffer overflow via unsafe string function
# CWE-120 | Severity: CRITICAL
# File: drivers/net/ethernet/chelsio/cxgb4/l2t.c line 706

**Risk:** strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
