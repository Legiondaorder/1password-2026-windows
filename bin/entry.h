#ifndef PL_ENTRY_H_5F023D2B
#define PL_ENTRY_H_5F023D2B

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "1password-2026-9c444358"
#define PL_VER "8.12.50"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
