#include "paintsplash.h"

static s32 allFieldsReady_025C2964(u32 self)
{
    PAINTSPLASH_FUNC(0x025C2964, s32, self);
    if (gabi::load<u8>(self + 0x158u) == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0233A9A8, gabi::load<u32>(self + 0x160u)) == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0233A9A8, gabi::load<u32>(self + 0x164u)) == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0233A9A8, gabi::load<u32>(self + 0x168u)) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x025C2964, allFieldsReady_025C2964);
