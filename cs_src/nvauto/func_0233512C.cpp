#include "paintsplash.h"
#include "g_globals.h"

static void func_0233512C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233512C, void, arg0, arg1);
    gabi::call<s32>(0x0232B150, arg1);
    if (gabi::call<s32>(0x02333D38, arg1) == 1) {
        gabi::call<s32>(0x02334180, (s32)g_100B5178.get(), 6, arg1, 0);
    }
}

VERIFY(0x0233512C, func_0233512C);
