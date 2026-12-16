#include "paintsplash.h"

static u32 applyBoth0267E184(u32 self, u32 count, u32 flag)
{
    PAINTSPLASH_FUNC(0x0267E184, u32, self, count, flag);
    u32 result = self;
    u32 remaining = count;
    while ((s32)remaining > 0) {
        if ((s32)flag != 0) {
            result = gabi::call<u32>(0x0267F230, self, 1u);
        }
        result = gabi::call<u32>(0x0267F230, self, 4u);
        remaining--;
    }
    return result;
}

VERIFY(0x0267E184, applyBoth0267E184);
