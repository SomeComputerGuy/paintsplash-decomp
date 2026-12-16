#include "paintsplash.h"

struct FlaggedObject0231FE8C {
    u8 _pad0x980[0x980];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlaggedObject0231FE8C, mFlags, 0x980);

static u32 checkFlagAndQuery_0231FE8C(FlaggedObject0231FE8C* self, u32 argument4)
{
    PAINTSPLASH_FUNC(0x0231FE8C, u32, self, argument4);
    if ((self->mFlags & 1u) == 0) return 0;
    if (gabi::call<u32>(0x0231FD88u, self, argument4) == 0) return 0;
    return 1;
}

VERIFY(0x0231FE8C, checkFlagAndQuery_0231FE8C);
