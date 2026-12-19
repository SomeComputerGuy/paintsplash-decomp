#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02390CB4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x1C];
};

static s32 func_02390CB4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02390CB4, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02390CB4> frame;
    s32 temp_r10;
    s32 temp_r3;
    s32 var_r31;
    u32 temp_r12;
    u32 var_r3;
    s32 callRet0;
    s32 callRet1;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 8)), var_r31 == 0 == 0)) {
        callRet0 = gabi::call<s32>(0x02385160, (s32)g_100B5EC8.get(), arg1);
        temp_r12 = gabi::load<u32>(callRet0 + 0x2E8);
        temp_r10 = gabi::load<s32>(temp_r12 + 0x2C); var_r3 = 0u;
        if (temp_r10 != 0) {
            var_r3 = temp_r12 + 0x2C + temp_r10;
        }
        temp_r3 = gabi::call<s32>(0x026A11F0, (s32)var_r3, arg2);
        gabi::store<s32>(var_r31 + 4, temp_r3);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r3); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
        callRet1 = gabi::call<s32>(0x02377EEC, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(var_r31, callRet1);
    }
    return var_r31;
}

VERIFY(0x02390CB4, func_02390CB4);
