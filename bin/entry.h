#ifndef PL_ENTRY_H_7CFEA41F
#define PL_ENTRY_H_7CFEA41F

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "vlc-2026-9299c826"
#define PL_VER "3.0.24"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
