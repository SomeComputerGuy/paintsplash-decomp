#include "paintsplash.h"
#include "Class_02504914.h"
#include "g_globals.h"

static void func_02504914(Class_02504914* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02504914, void, arg0, arg1, arg2);
    s32 temp_r31;
    u32 temp_r30;
    s32 callRet0;

    temp_r31 = (s32)arg0->field_0x4.get(); temp_r30 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    callRet0 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<void>(0x0223C95C, gabi::load<s32>(gabi::load<s32>(temp_r30 + 0x19C) * 4 + gabi::load<s32>(temp_r30 + 0x180)), temp_r31, arg1, callRet0);
}

VERIFY(0x02504914, func_02504914);
