#include "paintsplash.h"

static u32 run02725D6C(u32 first, u32 second, u32 countPtr)
{
    PAINTSPLASH_FUNC(0x02725D6C, u32, first, second, countPtr);
    if ((s32)countPtr == 0) return 0xFF676984u; s32 count = (s32)gabi::load<u32>(countPtr);
    if (count >= 0) {
        for (;;) {
            u32 result = gabi::call<u32>(0x027245FCu, first, (u32)count, second); if ((s32)result != 0) break;
            --count; if (count < 0) break;
        }
    }
    gabi::store<u32>(countPtr, (u32)count);
    return 0;
}

VERIFY(0x02725D6C, run02725D6C);
