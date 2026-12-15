#include "paintsplash.h"

struct Object0231B9D8 {
    u8 _pad0x524[0x524];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x780];
    be<u32> mField0xCA8;
    be<u32> mField0xCAC;
    be<u8> mField0xCB0;
    u8 _pad0xCB1[0x3];
    be<u32> mField0xCB4;
    be<u32> mField0xCB8;
    be<u32> mField0xCBC;
};

PAINTSPLASH_OFFSET(Object0231B9D8, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Object0231B9D8, mField0xCA8, 0xCA8);
PAINTSPLASH_OFFSET(Object0231B9D8, mField0xCAC, 0xCAC);
PAINTSPLASH_OFFSET(Object0231B9D8, mField0xCB0, 0xCB0);
PAINTSPLASH_OFFSET(Object0231B9D8, mField0xCB4, 0xCB4);
PAINTSPLASH_OFFSET(Object0231B9D8, mField0xCB8, 0xCB8);
PAINTSPLASH_OFFSET(Object0231B9D8, mField0xCBC, 0xCBC);

static void clearFieldsIfValueMatches_0231B9D8(Object0231B9D8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231B9D8, void, self, value);
    if (self->mField0xCA8 == value) {
        self->mFlags0x524 = self->mFlags0x524 & 0xFFFFFFEFu; gabi::call<void>(0x0225C970, self); self->mField0xCAC = 0u; self->mField0xCBC = 0u; self->mField0xCB4 = 0u; self->mField0xCB8 = 0u; self->mField0xCA8 = 0u; self->mField0xCB0 = 0u;
    }
}

VERIFY(0x0231B9D8, clearFieldsIfValueMatches_0231B9D8);
