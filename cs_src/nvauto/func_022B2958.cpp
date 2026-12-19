#include "paintsplash.h"
#include "Class_022B57BC.h"
#include "g_globals.h"

struct Frame_022B2958 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_022B2958(Class_022B57BC* arg0)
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

    if ((s32)g_100B4E94.get() != 0) {
        gabi::store<u8>(0x100B4E94u, 0u);
        arg0->field_0x69 = (s8)((s8)0);
        gabi::call<void>(0x021140D0);
        gabi::call<void>(0x0211CED0, (s32)g_100B5F3C.get(), 0);
        gabi::call<void>(0x0212E410);
        if ((s32)gabi::load<u8>(arg0->field_0xB0.get() + 0x7849) != 0) {
            gabi::call<void>(0x0212E3E0);
        }
        temp_f31 = g_1002E980.get();
        gabi::call<void>(0x025A242C, temp_f31);
        gabi::call<void>(0x022FCB28, (s32)g_100B5F20.get());
        temp_r3 = gabi::call<s32>(0x02322A2C, (s32)g_100B5EF0.get(), 0);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0231DE20, temp_r3);
        }
        temp_r3_2 = gabi::load<u32>(g_100B5F44.get() + 0x38);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x74), temp_r3_2, 0);
        gabi::call<void>(0x02181E8C, (s32)gabi::load<u32>(g_100B5F44.get() + 0x38));
        gabi::call<void>(0x023DEBC4, (s32)g_100B5EE8.get());
        gabi::call<void>(0x023DE828, (s32)g_100B5EE8.get());
        gabi::call<void>(0x0222EE14, (s32)g_100B5F28.get());
        gabi::call<void>(0x0223C8A4, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0->field_0x188.get() + 4) + 0x1BC)) + 0x180)), 0);
        temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0->field_0x188.get() + 4) + 0x1BC)) + 0x180)) + 0x164);
        gabi::store<f32>(temp_r12 + 0x74, temp_f31); gabi::store<f32>(temp_r12 + 0x70, temp_f31); gabi::store<f32>(temp_r12 + 0x6C, temp_f31);
        temp_r3_3 = (s32)arg0->field_0x64.get();
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x022C002C, temp_r3_3, 3);
            arg0->field_0x64 = 0;
        }
        gabi::call<void>(0x025E4DA8, (s32)g_100B5F7C.get());
        gabi::call<void>(0x022D9430, (s32)g_100B5EF4.get());
        gabi::call<void>(0x022D0CC8, (s32)g_100B5EF8.get());
        gabi::call<void>(0x02220D7C, (s32)g_100B5F58.get());
        gabi::call<void>(0x02323804, (s32)g_100B5EF0.get(), 0x1002EC64);
        gabi::call<void>(0x022DEB58, (s32)g_100B5F04.get());
        gabi::call<void>(0x0231826C, (s32)g_100B5F08.get());
        gabi::call<void>(0x022ECE7C, (s32)g_100B5F00.get());
        gabi::call<void>(0x022C9D24, (s32)g_100B5F10.get());
        gabi::call<void>(0x022C9034, (s32)g_100B5F14.get());
        gabi::call<void>(0x022DD3F8, (s32)g_100B5F0C.get());
        gabi::call<void>(0x022C6E54, (s32)g_100B5F18.get());
        gabi::call<void>(0x022A4B04, (s32)g_100B5F24.get());
        gabi::call<void>(0x022289A8);
        gabi::call<void>(0x02437E74, (s32)g_100B5F68.get(), 8);
        gabi::call<void>(0x022B0E9C, gabi::ea(arg0));
        gabi::call<void>(0x022BACF4, (s32)arg0->field_0xB0.get(), 0xC);
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0xD0);
        if (callRet0 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0xD4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0xD0.get());
            gabi::call<void>(0x022BB970, (s32)arg0->field_0xB0.get(), (s32)gabi::ea(frame.get()->sp8));
            gabi::store<s32>(gabi::ea(arg0) + 0xD0, 0); gabi::store<s32>(gabi::ea(arg0) + 0xD4, 0);
        }
        callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0xD8);
        if (callRet1 != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xDC.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0xD8.get());
            gabi::call<void>(0x022BB970, (s32)arg0->field_0xB0.get(), (s32)gabi::ea(frame.get()->sp10));
            gabi::store<s32>(gabi::ea(arg0) + 0xD8, 0); gabi::store<s32>(gabi::ea(arg0) + 0xDC, 0);
        }
        gabi::call<void>(0x022BACF4, (s32)arg0->field_0xB0.get(), 0);
        gabi::call<void>(0x0223357C, gabi::load<s32>((s32)g_100B5F28.get() + 0x28), (s32)g_100B5F54.get());
        gabi::call<void>(0x02233A94, gabi::load<s32>((s32)g_100B5F28.get() + 0x28));
        gabi::call<void>(0x025A42A0, 0);
        gabi::call<void>(0x025A42C8, 0);
        gabi::store<s8>(gabi::ea(arg0) + 0x61, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x62, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x63, (s8)0);
        callRet2 = gabi::call<s32>(0x025DDDF4);
        if (callRet2 != 0) {
            callRet3 = gabi::call<s32>(0x025DDDF4);
            gabi::call<void>(0x025DDE0C, 0, callRet3);
        }
        gabi::store<s8>(gabi::ea(arg0) + 0x5A, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x59, (s8)0);
        gabi::store<f32>(g_100B5F30.get() + 0x84, g_1002E9B0.get());
    }
}

VERIFY(0x022B2958, func_022B2958);
