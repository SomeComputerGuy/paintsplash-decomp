#include "paintsplash.h"

static u32 call0273BA3CWithOffset0x38_0273B16C(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0273B16C, u32, self, argument);
    gabi::call<void>(0x0273BA3C, self + 0x38, argument);
    return 0;
}

VERIFY(0x0273B16C, call0273BA3CWithOffset0x38_0273B16C);
