#include "paintsplash.h"
#include "Class_0218807C.h"
#include "g_globals.h"

struct Frame_02187F20 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02187F20(Class_0218807C* arg0)
{
    PAINTSPLASH_FUNC(0x02187F20, void, arg0);
    gabi::Local<Frame_02187F20> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 callRet0;

    temp_r3 = (s32)arg0->field_0x918.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x023763E0, temp_r3);
        arg0->field_0x918 = 0;
    }
    temp_r3_2 = (s32)arg0->field_0x938.get();
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x02377884, temp_r3_2);
        arg0->field_0x938 = 0;
    }
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x190);
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x288);
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x1D38);
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x1E30);
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x380);
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x478);
    gabi::call<void>(0x0262F958, gabi::ea(arg0) + 0x570);
    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x1F54.get()); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x1F50.get());
    gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), g_1001DCA0.get());
    temp_r4 = (s32)arg0->field_0x18C.get();
    if (temp_r4 != 0) {
        gabi::call<void>(0x0262E920, (s32)g_100B5F74.get(), temp_r4);
        arg0->field_0x18C = 0;
    }
    temp_r4_2 = (s32)arg0->field_0x188.get();
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x0262E920, (s32)g_100B5F74.get(), temp_r4_2);
        arg0->field_0x188 = 0;
    }
    gabi::call<void>(0x0260AE90, (s32)g_100B5F78.get() + 8);
    callRet0 = gabi::call<s32>(0x025DDE50);
    if (callRet0 == 0) {
        gabi::call<void>(0x0242CE98, gabi::ea(arg0) + 0x668);
        gabi::call<void>(0x0242CC64, gabi::ea(arg0) + 0x668);
        if (gabi::load<s32>(arg0->field_0x14.get() + 0x28) == 1) {
            gabi::call<void>(0x0242CCEC, gabi::ea(arg0) + 0x668);
            gabi::call<void>(0x0242CD60, gabi::ea(arg0) + 0x668);
        }
    }
    gabi::call<void>(0x0242660C, gabi::ea(arg0) + 0x668);
    gabi::call<void>(0x0241782C, (s32)g_100B5F6C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xA54, 0); gabi::store<s32>(gabi::ea(arg0) + 0xA58, 0); gabi::store<s8>(gabi::ea(arg0) + 0xA50, (s8)0);
}

VERIFY(0x02187F20, func_02187F20);
