#include "paintsplash.h"

struct Self021E8CF8 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0x1C];
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Self021E8CF8, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self021E8CF8, mField0x74, 0x74);

static u32 lookupIndexedField_021E8CF8(Self021E8CF8* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x021E8CF8, u32, self, argR4);
    u32 index = gabi::call<u32>(0x021E8C84, self, argR4);
    u32 entry = gabi::load<u32>(self->mField0x54 + (index << 2));
    return self->mField0x74 + entry;
}

VERIFY(0x021E8CF8, lookupIndexedField_021E8CF8);
