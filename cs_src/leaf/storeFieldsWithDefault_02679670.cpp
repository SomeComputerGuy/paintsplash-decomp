#include "paintsplash.h"

struct Object02679670 {
    u8 _pad0x20[0x20];
    be<u8> mField0x20;
    u8 _pad0x21[0x3];
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object02679670, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object02679670, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02679670, mField0x28, 0x28);

static void storeFieldsWithDefault_02679670(Object02679670* self, u32 value0x24, s32 hasValue0x24, u32 value0x28)
{
    PAINTSPLASH_FUNC(0x02679670, void, self, value0x24, hasValue0x24, value0x28);
    self->mField0x24 = hasValue0x24 == 0 ? 0x28u : value0x24, self->mField0x28 = value0x28, self->mField0x20 = (u8)1;
}

VERIFY(0x02679670, storeFieldsWithDefault_02679670);
