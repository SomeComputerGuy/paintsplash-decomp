#include "paintsplash.h"
#include "g_globals.h"

static void func_022C25F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C25F4, void, arg0, arg1);
    if (gabi::call<s32>(0x022C5824, arg1) == 0) {
        if (gabi::call<s32>(0x022C424C, arg1) == 0) {
            gabi::call<s32>(0x022C120C, (s32)g_100B4EF4.get(), 6, arg1, 0);
            gabi::call<s32>(0x022C509C, arg1, 0x1E);
        }
    } else if (!(gabi::load<s32>(gabi::call<s32>(0x022C4B38, arg1) + 0x54) & 1)) {
        gabi::call<s32>(0x022C120C, (s32)g_100B4EF4.get(), 0xD, arg1, 0);
    }
}

VERIFY(0x022C25F4, func_022C25F4);
