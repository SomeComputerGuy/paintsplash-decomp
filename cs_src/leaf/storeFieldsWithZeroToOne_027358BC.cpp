#include "paintsplash.h"

struct Object027358BC {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    u8 _pad0x38[0xC];
    be<s32> mField0x44;
    be<s32> mField0x48;
    be<s32> mField0x4C;
    be<s32> mField0x50;
};

PAINTSPLASH_OFFSET(Object027358BC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object027358BC, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object027358BC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object027358BC, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object027358BC, mField0x50, 0x50);

static u32 storeFieldsWithZeroToOne_027358BC(Object027358BC* self, s32 value4, s32 value5, s32 value6, s32 value7)
{
    PAINTSPLASH_FUNC(0x027358BC, u32, self, value4, value5, value6, value7);
    self->mField0x4C = value7; self->mField0x50 = value4 == 0 ? 1 : value4; self->mField0x44 = value5 == 0 ? 1 : value5; self->mField0x48 = value6;
    return self->mField0x34.get();
}

VERIFY(0x027358BC, storeFieldsWithZeroToOne_027358BC);
