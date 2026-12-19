#include "paintsplash.h"
#include "g_globals.h"

static void func_022A7630(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A7630, void, arg0, arg1);
    gabi::call<s32>(0x022A73C8, arg0, arg1);
    gabi::call<s32>(0x02263498, arg1, g_1012623C.get());
    gabi::call<s32>(0x02263C48, arg1, (s32)0x85318001u);
}

VERIFY(0x022A7630, func_022A7630);
