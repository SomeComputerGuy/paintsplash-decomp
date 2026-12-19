#include "paintsplash.h"

struct Frame_02451B24 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static s32 func_02451B24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02451B24, s32, arg0);
    gabi::Local<Frame_02451B24> frame;
    f32 temp_f12;
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_r8;
    s32 temp_ret;
    f32 callRet0;

    temp_f31 = gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88);
    temp_ret = gabi::call<s32>(0x02451298, arg0, gabi::load<s32>(arg0 + 0x9C), temp_f31);
    temp_r8 = gabi::load<s32>(arg0 + 0xA4); temp_r31 = temp_ret;
    if (temp_r8 != 0) {
        gabi::call<void>(0x026633CC, temp_r8, temp_f31);
    }
    if (gabi::load<s32>(arg0 + 0xA8) != 0) {
        callRet0 = gabi::call<f32>(0x0263D034, gabi::load<s32>(arg0 + 0x44));
        gabi::call<void>(0x02665EF8, gabi::load<s32>(arg0 + 0xA8), callRet0 < gabi::load<f32>(0x10049718u), 0);
        gabi::call<void>(0x026666C0, gabi::load<s32>(arg0 + 0xA8), temp_f31);
    }
    gabi::call<void>(0x02661E0C, gabi::load<s32>(arg0 + 0x54));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x58)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x60)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x5C));
    gabi::call<void>(0x0263DC98, gabi::load<s32>(arg0 + 0x44), (s32)gabi::ea(frame.get()->sp8), temp_f31);
    temp_f12 = gabi::load<f32>(arg0 + 0x98);
    if (!(temp_f12 < gabi::load<f32>(0x10049638u))) {
        gabi::store<f32>(arg0 + 0x98, gabi::fsubs_ppc(temp_f12, temp_f31));
    }
    return temp_r31;
}

VERIFY(0x02451B24, func_02451B24);
