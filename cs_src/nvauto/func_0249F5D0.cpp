#include "paintsplash.h"
#include "Class_0249F5D0.h"
#include "g_globals.h"

struct Frame_0249F5D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0249F5D0(Class_0249F5D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0249F5D0, void, arg0, arg1);
    gabi::Local<Frame_0249F5D0> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r11 = (s32)arg0->field_0x0.get(); temp_r12 = (s32)arg0->field_0x4.get();
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r11); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r12); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((temp_r11 | temp_r12) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0)) {
        gabi::call<void>(0x0214E4D0, 0);
        gabi::call<void>(0x02264E74, (s32)gabi::cpu->r[3], arg1);
        callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet0 + 0x14, 1);
        return;
    }
    gabi::call<void>(0x0214E4D0, gabi::load<s32>(temp_r3));
    gabi::call<void>(0x02264E74, (s32)gabi::cpu->r[3], arg1);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0249F5D0, func_0249F5D0);
