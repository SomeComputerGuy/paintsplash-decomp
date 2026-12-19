#include "paintsplash.h"
#include "Class_0259111C.h"
#include "g_globals.h"

static void func_0259111C(Class_0259111C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0259111C, void, arg0, arg1, arg2, arg3, arg4);
    u32 temp_r31;
    s32 temp_r28;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;

    temp_r30 = (s32)arg0->field_0x0.get(); temp_r31 = gabi::load<u32>(arg1);
    if (temp_r30 != 0 && temp_r31 != 0u) {
        temp_r28 = gabi::call<s32>(0x0211E564, arg2);
        callRet0 = gabi::call<s32>(0x0211E564, arg3);
        gabi::call<void>(0x02662E6C, temp_r30, gabi::load<s32>(temp_r31), temp_r28, callRet0, arg4);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0259111C, func_0259111C);
