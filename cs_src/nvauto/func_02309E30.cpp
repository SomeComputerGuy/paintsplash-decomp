#include "paintsplash.h"
#include "Class_02309E30.h"
#include "g_globals.h"

static void func_02309E30(Class_02309E30* arg0)
{
    PAINTSPLASH_FUNC(0x02309E30, void, arg0);
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    temp_r31 = gabi::load<s32>(callRet0 + 0x58);
    if (temp_r31 != 0) {
        gabi::call<void>(0x022F06D0, temp_r31);
        gabi::call<void>(0x02304E94, temp_r31);
        callRet1 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        gabi::call<void>(0x02304F58, temp_r31, gabi::load<s32>(callRet1 + 0x60));
    }
    callRet2 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    if (gabi::load<s32>(callRet2 + 0x8918) == 6 || gabi::load<s32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x8918) == 8 || gabi::load<s32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x8918) == 7) {
        callRet3 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        temp_r3 = gabi::call<s32>(0x02300268, callRet3);
        gabi::store<s32>(gabi::ea(arg0) + 0x14, temp_r3);
        if (temp_r3 != 0) {
            gabi::call<void>(0x023778A8, temp_r3);
            gabi::call<void>(0x022F52A8, (s32)arg0->field_0x14.get(), g_10035F84.get());
            callRet4 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
            callRet5 = gabi::call<s32>(0x02301B78, callRet4, 2);
            gabi::call<void>(0x022F574C, (s32)arg0->field_0x14.get(), callRet5);
            gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
            gabi::store<f32>(gabi::ea(arg0) + 0x10, g_10035F80.get());
            return;
        }
        goto block_8;
    }
    callRet6 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x02301A10, callRet6);
block_8:
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x10, g_10035F80.get());
}

VERIFY(0x02309E30, func_02309E30);
