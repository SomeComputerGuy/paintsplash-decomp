#include "paintsplash.h"
#include "g_globals.h"

struct Frame_021ECAEC {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static s32 func_021ECAEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ECAEC, s32, arg0);
    gabi::Local<Frame_021ECAEC> frame;
    s32 temp_r0;
    s32 var_r3;
    u32 var_r10;
    u32 temp_r11;
    u32 temp_r12;
    u32 var_r3_2;
    s32 callRet0;

    temp_r12 = g_100B5F4C.get();
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r12 + 0x440)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r12 + 0x444));
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r11 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0x18) + 0x2B8);
    temp_r0 = gabi::load<s32>(temp_r11 + 0x10); var_r3_2 = 0u;
    if (temp_r0 != 0 != 0) {
        var_r3_2 = temp_r11;
    }
    var_r3 = gabi::call<s32>(0x02339C60, (s32)var_r3_2, 0x10022214, 0);
    var_r10 = 0u;
    if (gabi::load<s32>(var_r3) != 0) {
loop_3:
        if (var_r10 == (u32)arg0) {
            return gabi::load<s32>(var_r3);
        }
        var_r3 += 4;
        var_r10 += 1;
        if (gabi::load<s32>(var_r3) == 0) {
            return 0;
        }
        goto loop_3;
    }
    return 0;
}

VERIFY(0x021ECAEC, func_021ECAEC);
