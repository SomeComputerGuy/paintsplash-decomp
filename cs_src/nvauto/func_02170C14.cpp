#include "paintsplash.h"
#include "g_globals.h"

static void func_02170C14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02170C14, void, arg0);
    gabi::call<void>(0x021302F0, arg0);
    gabi::store<s8>(arg0 + 0x1A, (s8)0); gabi::store<s8>(arg0 + 0x1B, (s8)0); gabi::store<s8>(arg0 + 0x19, (s8)0);
    g_100D69F8 = (s8)((s8)0);
    gabi::store<s8>(arg0 + 0x1C, (s8)0); gabi::store<s8>(arg0 + 0x24, (s8)0);
    gabi::store<s8>(0x100D69F9u, (s8)0); gabi::store<s32>(0x100D69E8u, 0); gabi::store<s32>(0x100D69ECu, 0);
    gabi::store<s32>(arg0 + 0x2C, 0); gabi::store<s32>(arg0 + 0x14, 0); gabi::store<s32>(arg0 + 0x10, 1);
}

VERIFY(0x02170C14, func_02170C14);
