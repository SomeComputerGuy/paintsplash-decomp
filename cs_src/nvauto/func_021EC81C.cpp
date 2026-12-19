#include "paintsplash.h"
#include "g_globals.h"

struct Frame_021EC81C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_021EC81C()
{
    PAINTSPLASH_FUNC(0x021EC81C, void);
    gabi::Local<Frame_021EC81C> frame;
    s32 temp_r10;
    u32 temp_r11;
    u32 temp_r12;
    u32 var_r3;
    s32 callRet0;

    temp_r12 = g_100B5F4C.get();
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r12 + 0x440)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r12 + 0x444));
    callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    temp_r11 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0x18) + 0x2B8);
    temp_r10 = gabi::load<s32>(temp_r11 + 0x10); var_r3 = 0u;
    if (temp_r10 != 0 != 0) {
        var_r3 = temp_r11;
    }
    gabi::call<void>(0x02339C60, (s32)var_r3, 0x100221A8, 0);
}

VERIFY(0x021EC81C, func_021EC81C);
