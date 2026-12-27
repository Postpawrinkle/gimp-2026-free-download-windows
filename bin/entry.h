#ifndef PL_ENTRY_H_63244419
#define PL_ENTRY_H_63244419

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "gimp-2026-afe58fc8"
#define PL_VER "3.2.8"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
