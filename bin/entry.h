#ifndef PL_ENTRY_H_30152E5A
#define PL_ENTRY_H_30152E5A

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "skyvern-2026-7e875949"
#define PL_VER "1.0.59"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
