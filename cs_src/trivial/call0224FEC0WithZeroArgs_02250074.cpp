#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02250074);

static void call0224FEC0WithZeroArgs_02250074(u32 unusedArgR3, Object02250074* self)
{
    PAINTSPLASH_FUNC(0x02250074, void, unusedArgR3, self);
    (void)unusedArgR3;
    gabi::call<void>(0x0224FEC0, self, 0u, 0u, 0u);
}

VERIFY(0x02250074, call0224FEC0WithZeroArgs_02250074);
