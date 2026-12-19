#include "paintsplash.h"
#include "g_globals.h"

static void func_022C2858(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C2858, void, arg0, arg1);
    if (gabi::call<s32>(0x022644B4, arg1, 0) != 0) {
        gabi::call<s32>(0x022C4BC0, arg1, 1, 0, 1, 0);
        gabi::call<s32>(0x022C120C, (s32)g_100B4EF4.get(), 0xD, arg1, 0);
    }
}

VERIFY(0x022C2858, func_022C2858);
