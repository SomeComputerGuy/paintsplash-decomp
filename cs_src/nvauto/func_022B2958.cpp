#include "paintsplash.h"

struct Frame_022B2958 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_022B2958(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B2958, void, arg0);
    gabi::Local<Frame_022B2958> frame;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_3;
    u32 temp_r12;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if ((s32)gabi::load<u8>(0x100B4E94u) != 0) {
        gabi::store<u8>(0x100B4E94u, 0u);
        gabi::store<s8>(arg0 + 0x69, (s8)0);
        gabi::call<void>(0x021140D0);
        gabi::call<void>(0x0211CED0, gabi::load<s32>(0x100B5F3Cu), 0);
        gabi::call<void>(0x0212E410);
        if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0xB0) + 0x7849) != 0) {
            gabi::call<void>(0x0212E3E0);
        }
        temp_f31 = gabi::load<f32>(0x1002E980u);
        gabi::call<void>(0x025A242C, temp_f31);
        gabi::call<void>(0x022FCB28, gabi::load<s32>(0x100B5F20u));
        temp_r3 = gabi::call<s32>(0x02322A2C, gabi::load<s32>(0x100B5EF0u), 0);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0231DE20, temp_r3);
        }
        temp_r3_2 = gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x38);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x74), temp_r3_2, 0);
        gabi::call<void>(0x02181E8C, (s32)gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x38));
        gabi::call<void>(0x023DEBC4, gabi::load<s32>(0x100B5EE8u));
        gabi::call<void>(0x023DE828, gabi::load<s32>(0x100B5EE8u));
        gabi::call<void>(0x0222EE14, gabi::load<s32>(0x100B5F28u));
        gabi::call<void>(0x0223C8A4, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x188) + 4) + 0x1BC)) + 0x180)), 0);
        temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x188) + 4) + 0x1BC)) + 0x180)) + 0x164);
        gabi::store<f32>(temp_r12 + 0x74, temp_f31); gabi::store<f32>(temp_r12 + 0x70, temp_f31); gabi::store<f32>(temp_r12 + 0x6C, temp_f31);
        temp_r3_3 = gabi::load<s32>(arg0 + 0x64);
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x022C002C, temp_r3_3, 3);
            gabi::store<s32>(arg0 + 0x64, 0);
        }
        gabi::call<void>(0x025E4DA8, gabi::load<s32>(0x100B5F7Cu));
        gabi::call<void>(0x022D9430, gabi::load<s32>(0x100B5EF4u));
        gabi::call<void>(0x022D0CC8, gabi::load<s32>(0x100B5EF8u));
        gabi::call<void>(0x02220D7C, gabi::load<s32>(0x100B5F58u));
        gabi::call<void>(0x02323804, gabi::load<s32>(0x100B5EF0u), 0x1002EC64);
        gabi::call<void>(0x022DEB58, gabi::load<s32>(0x100B5F04u));
        gabi::call<void>(0x0231826C, gabi::load<s32>(0x100B5F08u));
        gabi::call<void>(0x022ECE7C, gabi::load<s32>(0x100B5F00u));
        gabi::call<void>(0x022C9D24, gabi::load<s32>(0x100B5F10u));
        gabi::call<void>(0x022C9034, gabi::load<s32>(0x100B5F14u));
        gabi::call<void>(0x022DD3F8, gabi::load<s32>(0x100B5F0Cu));
        gabi::call<void>(0x022C6E54, gabi::load<s32>(0x100B5F18u));
        gabi::call<void>(0x022A4B04, gabi::load<s32>(0x100B5F24u));
        gabi::call<void>(0x022289A8);
        gabi::call<void>(0x02437E74, gabi::load<s32>(0x100B5F68u), 8);
        gabi::call<void>(0x022B0E9C, arg0);
        gabi::call<void>(0x022BACF4, (s32)gabi::load<u32>(arg0 + 0xB0), 0xC);
        callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0xD0);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0xD4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0xD0));
            gabi::call<void>(0x022BB970, (s32)gabi::load<u32>(arg0 + 0xB0), (s32)gabi::ea(frame.get()->sp8));
            gabi::store<s32>(arg0 + 0xD0, 0); gabi::store<s32>(arg0 + 0xD4, 0);
        }
        callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0xD8);
        if (callRet1 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xDC)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0xD8));
            gabi::call<void>(0x022BB970, (s32)gabi::load<u32>(arg0 + 0xB0), (s32)gabi::ea(frame.get()->sp10));
            gabi::store<s32>(arg0 + 0xD8, 0); gabi::store<s32>(arg0 + 0xDC, 0);
        }
        gabi::call<void>(0x022BACF4, (s32)gabi::load<u32>(arg0 + 0xB0), 0);
        gabi::call<void>(0x0223357C, gabi::load<s32>(gabi::load<s32>(0x100B5F28u) + 0x28), gabi::load<s32>(0x100B5F54u));
        gabi::call<void>(0x02233A94, gabi::load<s32>(gabi::load<s32>(0x100B5F28u) + 0x28));
        gabi::call<void>(0x025A42A0, 0);
        gabi::call<void>(0x025A42C8, 0);
        gabi::store<s8>(arg0 + 0x61, (s8)0); gabi::store<s8>(arg0 + 0x62, (s8)0); gabi::store<s8>(arg0 + 0x63, (s8)0);
        callRet2 = gabi::call<s32>(0x025DDDF4);
        if (callRet2 != 0) {
            callRet3 = gabi::call<s32>(0x025DDDF4);
            gabi::call<void>(0x025DDE0C, 0, callRet3);
        }
        gabi::store<s8>(arg0 + 0x5A, (s8)0); gabi::store<s8>(arg0 + 0x59, (s8)0);
        gabi::store<f32>(gabi::load<u32>(0x100B5F30u) + 0x84, gabi::load<f32>(0x1002E9B0u));
    }
}

VERIFY(0x022B2958, func_022B2958);
