#include "paintsplash.h"

struct Holder027263F4 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    u8 _pad0xC[8];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder027263F4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder027263F4, mField0x14, 0x14);

static s32 lookup027263F4_027263F4(Holder027263F4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x027263F4, s32, self, value);
    const s32 kNotFound = -1;
    const s32 kError = -128;
    if (value == 0) {
        return (s32)0xFF676984u;
    }
    s32 result = gabi::call<s32>(0x02725FC4, self, self->mField0x8 - 8, value);
    if (result != 0) {
        gabi::call<Pair32>(0x02725E94, value, self->mField0x14.get(), 1u);
        return kError;
    }
    Pair32 pair = gabi::call<Pair32>(0x02725E94, value, 6u, 2u);
    if ((s32)pair.r4 == kNotFound) {
        return kError;
    }
    result = gabi::call<s32>(0x027260E4, self, gabi::at<u8>(gabi::ea(self) + 0x48u), 2u, value);
    if (result != 0) {
        return result;
    }
    pair = gabi::call<Pair32>(0x02725E94, value, 0x10u, 2u);
    if ((s32)pair.r4 == kNotFound) {
        return kError;
    }
    result = gabi::call<s32>(0x027260E4, self, gabi::at<u8>(gabi::ea(self) + 0x4Au), 2u, value);
    if (result != 0) {
        return result;
    }
    result = gabi::call<s32>(0x027260E4, self, gabi::at<u8>(gabi::ea(self) + 0x4Cu), 2u, value);
    if (result != 0) {
        return result;
    }
    pair = gabi::call<Pair32>(0x02725E94, value, 0x32u, 2u);
    if ((s32)pair.r4 == kNotFound) {
        return kError;
    }
    return 0;
}

VERIFY(0x027263F4, lookup027263F4_027263F4);
