#include "paintsplash.h"

struct InitFields021D91B0 {
    be<u16> mField0x0;
    be<u8> mField0x2;
    be<u8> mField0x3;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(InitFields021D91B0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(InitFields021D91B0, mField0x2, 0x2);
PAINTSPLASH_OFFSET(InitFields021D91B0, mField0x3, 0x3);
PAINTSPLASH_OFFSET(InitFields021D91B0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(InitFields021D91B0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(InitFields021D91B0, mField0xC, 0xC);

static void initFields_021D91B0(InitFields021D91B0* self, u32 field0x4, u32 field0x8, u32 field0xC, u8 field0x2, u8 field0x3)
{
    PAINTSPLASH_FUNC(0x021D91B0, void, self, field0x4, field0x8, field0xC, field0x2, field0x3);
    self->mField0x8 = field0x8, self->mField0xC = field0xC, self->mField0x0 = 0xFFFFu, self->mField0x3 = field0x3, self->mField0x2 = field0x2, self->mField0x4 = field0x4;
}

VERIFY(0x021D91B0, initFields_021D91B0);
