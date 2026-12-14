#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0225005C);

static void tailCall0224FF54WithZeroArgs_0225005C(u32 unusedArgR3, Object0225005C* self)
{
    PAINTSPLASH_FUNC(0x0225005C, void, unusedArgR3, self);
    (void)unusedArgR3;
    gabi::tail_ptr<void>(0x0224FF54u, self, 0u, 0u, 0u, 0u);
}

VERIFY(0x0225005C, tailCall0224FF54WithZeroArgs_0225005C);
