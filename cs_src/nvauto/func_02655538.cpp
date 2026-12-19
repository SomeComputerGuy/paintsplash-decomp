#include "paintsplash.h"
#include "g_globals.h"

static void func_02655538(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02655538, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x60), 0x10094ad4u);
        gabi::call<void>(0x02654CB4, arg0, -1);
        gabi::call<void>(0x023DEBF8, (s32)g_100B5EE8.get());
        if (arg0 != -4) {
            gabi::call<void>(0x020004B0, arg0 + 4, 1, 0);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x02655538, func_02655538);
