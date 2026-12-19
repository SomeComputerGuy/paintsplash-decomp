#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_02000020()
{
    PAINTSPLASH_FUNC(0x02000020, void);
    gabi::call<s32>(0x02742D54, 0x100D346F);
    gabi::call<s32>(0x0274626C, 0x100B3300);
    gabi::call<s32>(0x027403F8, 0x100D3470);
    gabi::call<s32>(0x0274626C, 0x100B330C);
    if ((s32)g_100D2280.get() == 0) {
        gabi::store<s32>(0x100D3474u, 0);
        gabi::store<s32>(0x100D2280u, 1);
    }
    if ((s32)g_100D2284.get() == 0) {
        gabi::store<s32>(0x100D3478u, 0);
        gabi::store<s32>(0x100D2284u, 1);
    }
}

VERIFY(0x02000020, func_02000020);
