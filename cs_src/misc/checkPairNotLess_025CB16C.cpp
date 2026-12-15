#include "paintsplash.h"

struct Obj025CB16C {
    u8 _pad0x4[0x4];
    be<u8> mByte0x4;
};
PAINTSPLASH_OFFSET(Obj025CB16C, mByte0x4, 0x4);

static u32 checkPairNotLess_025CB16C(Obj025CB16C* self, u32 argument4)
{
    PAINTSPLASH_FUNC(0x025CB16C, u32, self, argument4);
    if (self->mByte0x4 == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x025C8CF0, self) == 0) {
        return 0;
    }
    Pair32 pair = gabi::call<Pair32>(0x025CB098, self, argument4);
    if ((s32)pair.r3 < (s32)pair.r4) {
        return 0;
    }
    return 1;
}

VERIFY(0x025CB16C, checkPairNotLess_025CB16C);
