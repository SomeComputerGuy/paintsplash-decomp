#include "paintsplash.h"

static s32 findFreeSlot_027461B8(u32 self)
{
    PAINTSPLASH_FUNC(0x027461B8, s32, self);
    u32 context = gabi::call<u32>(0x0274E528, self);
    gabi::call<void>(0xC0004820, context);
    gabi::store<u32>(0xC1003000u, 0x027461B4u);
    u32 entry = 0x1018D1A8u;
    for (u32 i = 0; i < 36u; i++) {
        if (gabi::load<u32>(entry + 8u) == 0) {
            gabi::store<u32>(entry + 8u, context);
            u32 unlockArgument = gabi::call<u32>(0x0274626C, entry);
            gabi::call<void>(0xC0004828, unlockArgument);
            return gabi::call<s32>(0x0274E53C, 0);
        }
        entry += 12u;
    }
    gabi::call<void>(0xC0004828, entry - 12u);
    return gabi::call<s32>(0x0274E53C, -1);
}

VERIFY(0x027461B8, findFreeSlot_027461B8);
