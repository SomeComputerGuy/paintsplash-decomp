#include "paintsplash.h"
#include "Class_02417220.h"
#include "g_globals.h"

static void func_02417138(Class_02417220* arg0)
{
    PAINTSPLASH_FUNC(0x02417138, void, arg0);
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02216C0C, 0x10044140);
    temp_f31 = gabi::load<f32>(callRet0 + 4);
    callRet1 = gabi::call<s32>(0x02216C0C, 0x10044150);
    gabi::call<void>(0x025A2C00, gabi::load<f32>(callRet1 + 4), temp_f31);
    temp_f1 = g_100440A0.get();
    gabi::call<void>(0x025A1B34, 0x1004413C, 0x10044160, 0, 0x21, temp_f1, temp_f1, g_100440C8.get());
    temp_r3 = (s32)arg0->field_0x14.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x24, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x26, (s8)0); gabi::store<s32>(gabi::ea(arg0), 1); gabi::store<s8>(gabi::ea(arg0) + 0x27, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x25, (s8)0);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02417C78, temp_r3, 1);
    }
    temp_r3_2 = (s32)arg0->field_0x20.get();
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x02416258, temp_r3_2);
    }
    gabi::call<void>(0x0260194C, (s32)g_100B5F78.get() + 0x388);
}

VERIFY(0x02417138, func_02417138);
