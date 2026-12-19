#include "paintsplash.h"
#include "g_globals.h"

static void func_023185F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023185F4, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r4;
    s32 callRet0;

    temp_f31 = g_10036DF0.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0xB4), arg1, temp_f31, temp_f31, temp_f31);
    gabi::call<void>(0x02261DA8, arg1, temp_f31);
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    callRet0 = gabi::call<s32>(0x02320708, temp_r3);
    if (callRet0 == 0) {
        gabi::call<void>(0x02318510, arg1);
        return;
    }
    temp_r3_2 = gabi::call<s32>(0x02320708, temp_r3);
    var_r4 = temp_r3_2;
    var_r0 = gabi::call<s32>(0x02317740, temp_r3_2);
    if (var_r0 != 0) {
        do {
            var_r4 = var_r0;
            var_r0 = gabi::call<s32>(0x02317740, var_r4);
        } while (var_r0 != 0);
    }
    gabi::call<void>(0x02318594, arg1, var_r4);
}

VERIFY(0x023185F4, func_023185F4);
