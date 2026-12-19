#include "paintsplash.h"
#include "g_globals.h"

static u32 func_0238E738(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0238E738, u32, arg0, arg1, arg2);
    s8 cVar1;

    cVar1 = gabi::load<s8>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x68)) + arg2 * 4)) + 0x1e));
    if (arg1 == 4 || (gabi::load<u32>((u32)(arg0 + 0x88)) & 0x40000000) == 0) {
        if (cVar1 < '\x01') {
            if (gabi::load<s32>((u32)((s32)g_100B5EC8.get() + 0x1c8)) == 0) {
                return 0u;
            }
        } else if (cVar1 == '\x03') {
            if (arg1 == 4) {
                return 1u;
            }
            return 0u;
        }
        if (arg1 == 4) {
            return 0u;
        }
    }
    return 1u;
}

VERIFY(0x0238E738, func_0238E738);
