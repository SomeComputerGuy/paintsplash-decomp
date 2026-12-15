#include "paintsplash.h"

static s32 findMatchingSlot_0232654C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0232654C, s32, self, arg);
    for (s32 i = 0; i < 32; i++) {
        u32 value = gabi::load<u32>(self + (u32)i * 4u);
        if ((s32)value == 0) {
            continue;
        }
        u32 result = gabi::call<u32>(0x02326480, value, arg);
        if ((s32)result != 0) {
            return i;
        }
    }
    return -1;
}

VERIFY(0x0232654C, findMatchingSlot_0232654C);
