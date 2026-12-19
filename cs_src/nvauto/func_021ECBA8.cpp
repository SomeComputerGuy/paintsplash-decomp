#include "paintsplash.h"
#include "g_globals.h"

struct Frame_021ECBA8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_021ECBA8()
{
    PAINTSPLASH_FUNC(0x021ECBA8, s32);
    gabi::Local<Frame_021ECBA8> frame;
    s32 temp_r9;
    s32 var_r12;
    s32 var_r3_2;
    u32 temp_r11;
    u32 temp_r12;
    u32 var_r3;
    s32 callRet0;

    temp_r11 = g_100B5F4C.get();
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r11 + 0x440)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r11 + 0x444));
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r12 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0x18) + 0x2B8);
    temp_r9 = gabi::load<s32>(temp_r12 + 0x10); var_r3 = 0u;
    if (temp_r9 != 0 != 0) {
        var_r3 = temp_r12;
    }
    var_r3_2 = gabi::call<s32>(0x02339C60, (s32)var_r3, 0x10022230, 0);
    var_r12 = 0;
    if (gabi::load<s32>(var_r3_2) != 0) {
        do {
            var_r3_2 += 4;
            var_r12 += 1;
        } while (gabi::load<s32>(var_r3_2) != 0);
    }
    return var_r12;
}

VERIFY(0x021ECBA8, func_021ECBA8);
