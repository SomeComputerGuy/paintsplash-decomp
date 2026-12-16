#include "paintsplash.h"

struct Mid02344424 {
    u8 _pad0x16C[0x16C];
    be<u32> mField0x16C;
    be<u32> mField0x170;
};

struct Self02344424 {
    u8 _pad0x290[0x290];
    gptr<Mid02344424> mMid0x290;
    u8 _pad0x2B8[0x2B8 - 0x290 - 4];
    be<u32> mField0x2B8;
    be<s32> mField0x2BC;
};

PAINTSPLASH_OFFSET(Mid02344424, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Mid02344424, mField0x170, 0x170);
PAINTSPLASH_OFFSET(Self02344424, mMid0x290, 0x290);
PAINTSPLASH_OFFSET(Self02344424, mField0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Self02344424, mField0x2BC, 0x2BC);

static u8* field208Ptr02344424(Self02344424* self)
{
    return gabi::at<u8>(gabi::ea(self) + 0x208u);
}

static u8* field8Ptr02344424(Self02344424* self)
{
    return gabi::at<u8>(gabi::ea(self) + 8u);
}

static void openFileIfNeeded02344424(Self02344424* self)
{
    PAINTSPLASH_FUNC(0x02344424, void, self);
    Mid02344424* mid = self->mMid0x290.get();
    u32 value = mid->mField0x16C;
    if (self->mField0x2BC >= 0) {
        u32 fieldValue = self->mField0x2B8;
        u32 result = gabi::call<u32>(0xC0004410, value, gabi::at<u8>(gabi::ea(mid) + 0x170u), fieldValue, 0u);
        gabi::call<void>(0x0234341C, field208Ptr02344424(self), (self->mField0x2BC = (s32)result, result), field8Ptr02344424(self), 0xC0004410u);
    }
}

VERIFY(0x02344424, openFileIfNeeded02344424);
