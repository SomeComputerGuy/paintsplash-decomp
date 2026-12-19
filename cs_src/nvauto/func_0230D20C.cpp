#include "paintsplash.h"
#include "Class_0230D20C.h"
#include "g_globals.h"

static void func_0230D20C(Class_0230D20C* arg0)
{
    PAINTSPLASH_FUNC(0x0230D20C, void, arg0);
    f32 temp_f2;
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    u32 temp_r11;
    u32 temp_r3_2;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    gabi::call<void>(0x02301F90, callRet0);
    gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0 && (((temp_r12 = gabi::load<s32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x8918)), temp_r12 == 1 != 0) || temp_r12 == 4)) {
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x20000);
        temp_r3_3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_3 + 0x18, gabi::load<s32>(temp_r3_3 + 0x18) | 0x10000);
    }
    temp_r3_4 = (s32)arg0->field_0x10.get();
    if (temp_r3_4 != 0) {
        gabi::call<void>(0x023056CC, temp_r3_4);
    }
    callRet1 = gabi::call<s32>(0x02306A78, gabi::ea(arg0));
    temp_r11 = gabi::load<u32>(callRet1 + 0xC);
    if (temp_r11 != 0u) {
        temp_r3_5 = gabi::load<s32>(gabi::load<u32>(temp_r11 + 0x5C));
        if (temp_r3_5 != 0) {
            temp_f2 = g_100362F0.get();
            gabi::call<void>(0x02367750, temp_r3_5, temp_f2, temp_f2, temp_f2, g_100362EC.get());
        }
    }
    gabi::call<void>(0x025A3738);
}

VERIFY(0x0230D20C, func_0230D20C);
