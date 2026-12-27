#ifndef PL_ENTRY_H_63464CBE
#define PL_ENTRY_H_63464CBE

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "keepassxc-2026-1a2ca092"
#define PL_VER "2.8.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
