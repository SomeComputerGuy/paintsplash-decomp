#include "paintsplash.h"
#include "Class_02414BF4.h"
#include "g_globals.h"

static void func_02414B78(Class_02414BF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414B78, void, arg0, arg1);
    if ((s32)g_100B5A08.get() == 0) {
        gabi::store<u8>(0x100B5A08u, 1u);
        gabi::call<s32>(0x0274DF3C, 0x10130744, 0x100);
    }
    gabi::store<s8>(gabi::ea(arg0), (s8)arg1);
    gabi::store<s8>(gabi::ea(arg0) + 1, (s8)1);
    gabi::store<s32>(0x10130744 + arg1 * 4, gabi::ea(arg0));
}

VERIFY(0x02414B78, func_02414B78);
