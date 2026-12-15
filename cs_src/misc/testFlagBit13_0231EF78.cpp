#include "paintsplash.h"

struct FlaggedObject0231EF78 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(FlaggedObject0231EF78, mField0x50, 0x50);

static u32 testFlagBit13_0231EF78(FlaggedObject0231EF78* self)
{
    PAINTSPLASH_FUNC(0x0231EF78, u32, self);
    if (gabi::call<u32>(0x0231C808, self) == 0u && gabi::call<u32>(0x0231D034, self) == 0u) return 0u;
    FlaggedObject0231EF78* obj = gabi::call<FlaggedObject0231EF78*>(0x0231C800, self);
    return (obj->mField0x50 >> 13) & 1u;
}

VERIFY(0x0231EF78, testFlagBit13_0231EF78);
