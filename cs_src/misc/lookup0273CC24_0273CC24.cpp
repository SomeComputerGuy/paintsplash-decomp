#include "paintsplash.h"

struct Holder0273CC24 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    u8 _pad0xC[8];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0273CC24, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder0273CC24, mField0x14, 0x14);

static s32 lookup0273CC24_0273CC24(Holder0273CC24* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0273CC24, s32, self, value);
    const s32 kNotFound = -1;
    const s32 kError = -128;
    if (value == 0) {
        return (s32)0xFF676984u;
    }
    s32 result = gabi::call<s32>(0x0273C948, self, self->mField0x8 - 8, value);
    if (result != 0) {
        gabi::call<Pair32>(0x0273C818, value, self->mField0x14.get(), 1u);
        return kError;
    }
    Pair32 pair = gabi::call<Pair32>(0x0273C818, value, 6u, 2u);
    if ((s32)pair.r4 == kNotFound) {
        return kError;
    }
    result = gabi::call<s32>(0x0273CA68, self, gabi::at<u8>(gabi::ea(self) + 0x48u), 2u, value);
    if (result != 0) {
        return result;
    }
    pair = gabi::call<Pair32>(0x0273C818, value, 0x10u, 2u);
    if ((s32)pair.r4 == kNotFound) {
        return kError;
    }
    result = gabi::call<s32>(0x0273CA68, self, gabi::at<u8>(gabi::ea(self) + 0x4Au), 2u, value);
    if (result != 0) {
        return result;
    }
    result = gabi::call<s32>(0x0273CA68, self, gabi::at<u8>(gabi::ea(self) + 0x4Cu), 2u, value);
    if (result != 0) {
        return result;
    }
    pair = gabi::call<Pair32>(0x0273C818, value, 0x32u, 2u);
    if ((s32)pair.r4 == kNotFound) {
        return kError;
    }
    return 0;
}

VERIFY(0x0273CC24, lookup0273CC24_0273CC24);
