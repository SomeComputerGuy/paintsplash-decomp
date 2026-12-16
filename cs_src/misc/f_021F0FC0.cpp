#include "paintsplash.h"

struct Self021F0FC0 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    u8 _pad0xC[2];
    be<u8> mField0xE;
};

PAINTSPLASH_OFFSET(Self021F0FC0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self021F0FC0, mField0xE, 0xE);

static u32 storeFlagAndInit021F0FC0(Self021F0FC0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021F0FC0, u32, self, flag);
    self->mField0xE = (u8)flag;
    u32 result = gabi::call<u32>(0x021F0FB0);
    self->mField0x8 = result;
    return result;
}

VERIFY(0x021F0FC0, storeFlagAndInit021F0FC0);
