#include "paintsplash.h"
#include "Class_0240AAA0.h"
#include "g_globals.h"

static void func_0240AAA0(Class_0240AAA0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240AAA0, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;

    gabi::call<void>(0x0240A484, gabi::ea(arg0));
    if (arg1 > 0) {
        temp_r3 = gabi::call<s32>(0x023D3F68, arg1 * 0xC + (s32)g_1018D514.get());
        if (temp_r3 != 0) {
            temp_r30 = arg1 * 4;
            callRet0 = gabi::call<s32>(0x02745FAC, temp_r3 + (s32)g_1018D514.get(), arg1, 0xC, 0, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x7C, callRet0); gabi::store<s32>(gabi::ea(arg0) + 0x80, arg1);
            callRet1 = gabi::call<s32>(0x023D3F68, temp_r30);
            gabi::store<s32>(gabi::ea(arg0) + 0x8C, callRet1); gabi::store<s32>(gabi::ea(arg0) + 0x90, arg1);
            callRet2 = gabi::call<s32>(0x023D3F68, arg1);
            gabi::store<s32>(gabi::ea(arg0) + 0x94, callRet2); gabi::store<s32>(gabi::ea(arg0) + 0x98, arg1);
            callRet3 = gabi::call<s32>(0x023D3F68, temp_r30);
            gabi::store<s32>(gabi::ea(arg0) + 0x84, callRet3); gabi::store<s32>(gabi::ea(arg0) + 0x88, arg1);
            var_r3 = gabi::call<s32>(0x023D3F68, arg1 * 0xC + (s32)g_1018D514.get());
            if (var_r3 == 0) {
                goto block_3;
            }
            goto block_5;
        }
        temp_r30_2 = arg1 * 4; gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x80, arg1);
        callRet4 = gabi::call<s32>(0x023D3F68, temp_r30_2);
        gabi::store<s32>(gabi::ea(arg0) + 0x8C, callRet4); gabi::store<s32>(gabi::ea(arg0) + 0x90, arg1);
        callRet5 = gabi::call<s32>(0x023D3F68, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0x94, callRet5); gabi::store<s32>(gabi::ea(arg0) + 0x98, arg1);
        callRet6 = gabi::call<s32>(0x023D3F68, temp_r30_2);
        gabi::store<s32>(gabi::ea(arg0) + 0x84, callRet6); gabi::store<s32>(gabi::ea(arg0) + 0x88, arg1);
        var_r3 = gabi::call<s32>(0x023D3F68, arg1 * 0xC + (s32)g_1018D514.get());
        if (var_r3 != 0) {
block_5:
            callRet7 = gabi::call<s32>(0x02745FAC, var_r3 + (s32)g_1018D514.get(), arg1, 0xC, 0, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x9C, callRet7); gabi::store<s32>(gabi::ea(arg0) + 0xA4, arg1); gabi::store<s32>(gabi::ea(arg0) + 0xA8, 0); gabi::store<s32>(gabi::ea(arg0) + 0xA0, arg1);
        } else {
block_3:
            gabi::store<s32>(gabi::ea(arg0) + 0xA4, arg1); gabi::store<s32>(gabi::ea(arg0) + 0xA0, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x9C, 0); gabi::store<s32>(gabi::ea(arg0) + 0xA8, 0);
        }
    }
    gabi::store<s32>(gabi::ea(arg0), (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 4, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 8, (s32)g_1012B4D0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xC, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x10, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x14, (s32)g_1012B4D0.get());
}

VERIFY(0x0240AAA0, func_0240AAA0);
