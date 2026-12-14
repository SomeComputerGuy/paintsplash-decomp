#include "paintsplash.h"

struct Object02229610 {
    u8 _pad0x1C[0x1C];
    be<u32> mLinked0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02229610, mLinked0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02229610, mField0x24, 0x24);

static u32 getLinkedPointerOrSelfPlus0xC_02229610(Object02229610* self)
{
    PAINTSPLASH_FUNC(0x02229610, u32, self);
    if (self->mField0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->mLinked0x1C;
}

VERIFY(0x02229610, getLinkedPointerOrSelfPlus0xC_02229610);
