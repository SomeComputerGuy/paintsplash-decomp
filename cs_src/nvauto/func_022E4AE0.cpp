#include "paintsplash.h"
#include "g_globals.h"

static void func_022E4AE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E4AE0, void, arg0, arg1);
    if (gabi::call<s32>(0x022545B4, arg1 + 0xB70) == 0 && (gabi::call<s32>(0x022ED040, (s32)g_100B5F00.get()) == 0 || (u32)arg1 != gabi::call<s32>(0x022ED040, (s32)g_100B5F00.get()))) {
        gabi::call<s32>(0x022EB828, arg1);
        gabi::store<s32>(arg1 + 0x520, gabi::load<s32>(arg1 + 0x520) | 0x20000000);
    }
}

VERIFY(0x022E4AE0, func_022E4AE0);
