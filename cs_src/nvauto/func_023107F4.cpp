#include "paintsplash.h"
#include "Class_023107F4.h"
#include "g_globals.h"

static void func_023107F4(Class_023107F4* arg0)
{
    PAINTSPLASH_FUNC(0x023107F4, void, arg0);
    s32 temp_r3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_ret;
    s32 var_r3;
    u32 temp_r4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x02306A94, gabi::ea(arg0));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        gabi::call<void>(0x02301B8C, callRet1, 0);
        temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
        if (temp_r3 != 0) {
            temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
            gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x20000);
            temp_r3_3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
            gabi::store<s32>(temp_r3_3 + 0x18, gabi::load<s32>(temp_r3_3 + 0x18) | 0x10000);
        }
        callRet2 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
        temp_r3_4 = gabi::load<s32>(callRet2 + 0x50);
        if (temp_r3_4 != 0) {
            gabi::call<void>(0x022F06D0, temp_r3_4);
        }
        var_r3 = (s32)arg0->field_0x14.get();
        if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x0230192C, gabi::call<s32>(0x02306A78, gabi::ea(arg0)))), gabi::store<s32>(gabi::ea(arg0) + 0x14, var_r3), var_r3 == 0 == 0)) {
            gabi::call<void>(0x023778A8, var_r3);
            gabi::call<void>(0x022F52A8, (s32)arg0->field_0x14.get(), g_100368A0.get());
        }
        temp_ret = gabi::call<s32>(0x025A3840); temp_retR4 = gabi::cpu->r[4];
        temp_r3_5 = temp_ret; temp_r4 = temp_retR4; gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
        gabi::store<u32>(gabi::ea(arg0) + 0x1C, temp_r4); gabi::store<s32>(gabi::ea(arg0) + 0x18, temp_r3_5);
    }
}

VERIFY(0x023107F4, func_023107F4);
