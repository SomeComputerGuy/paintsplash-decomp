#include "paintsplash.h"

struct InitBlock026B8D88 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x00, 0x00);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x04, 0x04);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x08, 0x08);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x10, 0x10);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x14, 0x14);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x18, 0x18);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x20, 0x20);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x24, 0x24);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x28, 0x28);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x30, 0x30);
PAINTSPLASH_OFFSET(InitBlock026B8D88, mField0x34, 0x34);

static u32 initBlock_026B8D88(InitBlock026B8D88* self, u32 value, s32 mode)
{
    PAINTSPLASH_FUNC(0x026B8D88, u32, self, value, mode);
    u32 result, stored34 = 0;
    self->mField0x1C = 0, self->mField0x14 = 0, self->mField0x24 = 0, self->mField0x10 = 0,
    self->mField0x20 = 0, self->mField0x00 = 0, self->mField0x28 = 0, self->mField0x04 = value,
    self->mField0x0C = 0, self->mField0x08 = 0, self->mField0x18 = 0,
    result = gabi::call<u32>(0x026B8A84, value, 0x100u), self->mField0x2C = result,
    result = gabi::call<u32>(0x026B8A84, (u32)self->mField0x04, 0x100u), self->mField0x30 = result;
    if (mode != 0) {
        stored34 = gabi::call<u32>(0x026B8A84, (u32)self->mField0x04, 0x100u);
        result = stored34;
    }
    return (self->mField0x34 = stored34, result);
}

VERIFY(0x026B8D88, initBlock_026B8D88);
