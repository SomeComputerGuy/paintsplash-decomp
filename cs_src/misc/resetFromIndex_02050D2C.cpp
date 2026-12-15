#include "paintsplash.h"

struct ResetSub02050D2C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u32> mField0x10;
    u8 _pad0x14[4];
    be<u16> mField0x18;
    u8 _pad0x1A[0x20 - 0x1A];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct ResetObject02050D2C {
    u8 _pad0x30[0x30];
    gptr<ResetSub02050D2C> mSub0x30;
};

PAINTSPLASH_OFFSET(ResetSub02050D2C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ResetObject02050D2C, mSub0x30, 0x30);

static u32 resetFromIndex_02050D2C(ResetObject02050D2C* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02050D2C, u32, self, first, second);
    u32 result = gabi::call<u32>(0x02050AE8, self);
    if ((s32)result < 0) {
        return result;
    }
    return (self->mSub0x30.get()->mField0x8 = 0xFD, self->mSub0x30.get()->mField0x20 = 0, self->mSub0x30.get()->mField0x24 = 0, self->mSub0x30.get()->mField0x18 = (u16)first, self->mSub0x30.get()->mField0x10 = second, result);
}

VERIFY(0x02050D2C, resetFromIndex_02050D2C);
