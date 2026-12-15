#include "paintsplash.h"

struct Holder027172BC {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder027172BC, mField0x8, 0x8);

static s32 lookup027172BC_027172BC(Holder027172BC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x027172BC, s32, self, value);
    if (value == 0) {
        return (s32)0xFF676984u;
    }
    s32 result = gabi::call<s32>(0x02716F90, self, self->mField0x8 - 8, value);
    if (result != 0) {
        return -128;
    }
    Pair32 pair = gabi::call<Pair32>(0x02716E60, value, 6u, 2u);
    if ((s32)pair.r4 == -1) {
        return -128;
    }
    result = gabi::call<s32>(0x027170B0, self, gabi::at<u8>(gabi::ea(self) + 0x88u), 2u, value);
    if (result != 0) {
        return result;
    }
    gabi::call<Pair32>(0x02716E60, value, 8u, 2u);
    result = gabi::call<s32>(0x027170B0, self, gabi::at<u8>(gabi::ea(self) + 0x8Cu), 2u, value);
    if (result != 0) {
        return result;
    }
    result = gabi::call<s32>(0x027170B0, self, gabi::at<u8>(gabi::ea(self) + 0x8Eu), 2u, value);
    if (result != 0) {
        return result;
    }
    gabi::call<Pair32>(0x02716E60, value, 4u, 2u);
    result = gabi::call<s32>(0x027170B0, self, gabi::at<u8>(gabi::ea(self) + 0x8Au), 2u, value);
    if (result != 0) {
        return result;
    }
    pair = gabi::call<Pair32>(0x02716E60, value, 2u, 2u);
    if ((s32)pair.r4 == -1) {
        return -128;
    }
    return 0;
}

VERIFY(0x027172BC, lookup027172BC_027172BC);
