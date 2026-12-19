#include "paintsplash.h"
#include "Class_02401B60.h"
#include "g_globals.h"

static void func_02401B60(Class_02401B60* arg0)
{
    PAINTSPLASH_FUNC(0x02401B60, void, arg0);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r7;
    s32 temp_r8;
    s32 callRet0;

    temp_r0 = (s32)g_100B5604.get(); temp_r3 = gabi::ea(arg0) + 0x4BC;
    gabi::call<void>(0x02400C2C, temp_r3, (f32)(f64)(s32)g_100B5600.get(), (f32)(f64)temp_r0);
    gabi::call<void>(0x02400D10, temp_r3, 1);
    temp_r11 = (s32)g_100B5604.get(); temp_r3_2 = gabi::ea(arg0) + 0x4CC;
    gabi::call<void>(0x02400C2C, temp_r3_2, (f32)(f64)(s32)g_100B5600.get(), (f32)(f64)temp_r11);
    gabi::call<void>(0x02400D10, temp_r3_2, 1);
    gabi::store<s8>(gabi::ea(arg0) + 0x4DC, (s8)0);
    temp_r7 = (s32)g_100B560C.get(); temp_r3_3 = gabi::ea(arg0) + 0x48C;
    gabi::call<void>(0x02400C2C, temp_r3_3, (f32)(f64)(s32)g_100B5608.get(), (f32)(f64)temp_r7);
    gabi::call<void>(0x02400D10, temp_r3_3, 1);
    temp_r10 = (s32)g_100B5614.get(); temp_r3_4 = gabi::ea(arg0) + 0x49C;
    gabi::call<void>(0x02400C2C, temp_r3_4, (f32)(f64)(s32)g_100B5610.get(), (f32)(f64)temp_r10);
    gabi::call<void>(0x02400D10, temp_r3_4, 1);
    temp_r8 = (s32)g_100B561C.get(); temp_r3_5 = gabi::ea(arg0) + 0x4AC;
    gabi::call<void>(0x02400C2C, temp_r3_5, (f32)(f64)(s32)g_100B5618.get(), (f32)(f64)temp_r8);
    gabi::call<void>(0x02400D10, temp_r3_5, 1);
    gabi::store<s8>(gabi::ea(arg0) + 0x4F0, (s8)1);
    callRet0 = gabi::call<s32>(0x025DEC90);
    gabi::store<s32>(gabi::ea(arg0) + 0x4F4, callRet0);
}

VERIFY(0x02401B60, func_02401B60);
