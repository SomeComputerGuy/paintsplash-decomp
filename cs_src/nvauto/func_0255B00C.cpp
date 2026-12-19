#include "paintsplash.h"
#include "Class_0255B00C.h"
#include "g_globals.h"

static void func_0255B00C(Class_0255B00C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255B00C, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x0226DBCC, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(temp_r30 + 0x27C));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(temp_r30 + 0x280));
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(temp_r30 + 0x284));
}

VERIFY(0x0255B00C, func_0255B00C);
