#include "paintsplash.h"
#include "g_globals.h"

static void func_0240277C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240277C, void, arg0, arg1);
    if (arg0 != 0) {
        g_100B59FC = 0;
        if (arg0 != 0) {
            gabi::call<s32>(0x020004B0, arg0, 1, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0240277C, func_0240277C);
