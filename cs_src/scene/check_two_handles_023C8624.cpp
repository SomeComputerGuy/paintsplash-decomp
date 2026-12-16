#include "paintsplash.h"

struct CheckTwoHandles023C8624 {
    u8 _pad0x0[0x4];
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(CheckTwoHandles023C8624, mFirst, 0x4);
PAINTSPLASH_OFFSET(CheckTwoHandles023C8624, mSecond, 0x8);

static u32 checkTwoHandles_023C8624(CheckTwoHandles023C8624* self)
{
    PAINTSPLASH_FUNC(0x023C8624, u32, self);
    if ((s32)self->mFirst == 0) {
        return 0;
    }
    if ((s32)self->mSecond == 0) {
        return 0;
    }
    if ((s32)gabi::call<u32>(0x0233A9A8, (u32)self->mFirst) == 0) {
        return 1;
    }
    if ((s32)gabi::call<u32>(0x0233A9A8, (u32)self->mSecond) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x023C8624, checkTwoHandles_023C8624);
