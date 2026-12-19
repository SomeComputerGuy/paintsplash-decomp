#include "paintsplash.h"
#include "Class_02400008.h"
#include "g_globals.h"

static void func_02400008(Class_02400008* arg0)
{
    PAINTSPLASH_FUNC(0x02400008, void, arg0);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r11_3;
    u32 temp_r11_4;

    var_r3 = 0; var_r4 = 0; var_ctr = 2;
    do {
        temp_r7 = gabi::load<s32>(gabi::ea(arg0) + 0x38 + var_r4 + 4);
        if (temp_r7 != 0) {
            temp_r0 = gabi::load<s32>(gabi::ea(arg0) + var_r4 + 0x38); temp_r11 = (u32)(gabi::ea(arg0) + var_r3);
            gabi::store<s32>(temp_r11 + 0x48, temp_r0); temp_r11_2 = temp_r11 + 0x48;
            gabi::store<s32>(temp_r11_2 + 8, 0); gabi::store<s32>(temp_r11_2 + 4, temp_r7);
        }
        temp_r0_2 = gabi::load<s32>(gabi::ea(arg0) + 0x60 + var_r4 + 4);
        if (temp_r0_2 != 0) {
            temp_r9 = gabi::load<s32>(gabi::ea(arg0) + var_r4 + 0x60); temp_r11_3 = (u32)(gabi::ea(arg0) + var_r3);
            gabi::store<s32>(temp_r11_3 + 0x70, temp_r9); temp_r11_4 = temp_r11_3 + 0x70;
            gabi::store<s32>(temp_r11_4 + 8, 0); gabi::store<s32>(temp_r11_4 + 4, temp_r0_2);
        }
        var_r3 += 0xC;
        var_r4 += 8;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r5 = 0;
    do {
        temp_r10 = (u32)(gabi::ea(arg0) + 0x98 + var_r5);
        var_r5 += 1;
        gabi::store<s8>(temp_r10, (s8)0);
    } while (var_r5 != 0x100);
    gabi::store<s8>(gabi::ea(arg0) + 0x471, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x482, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x37C, 0); gabi::store<s8>(gabi::ea(arg0) + 0x481, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x470, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x472, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x480, (s8)0);
    gabi::call<void>(0x023FFFB8, gabi::ea(arg0) + 0x48C);
    gabi::call<void>(0x023FFFB8, gabi::ea(arg0) + 0x49C);
    gabi::call<void>(0x023FFFB8, gabi::ea(arg0) + 0x4AC);
    gabi::call<void>(0x023FFFB8, gabi::ea(arg0) + 0x4BC);
    gabi::call<void>(0x023FFFB8, gabi::ea(arg0) + 0x4CC);
    gabi::store<s8>(gabi::ea(arg0) + 0x4DE, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x4DC, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x4DD, (s8)0);
    gabi::call<void>(0x023FFFB8, gabi::ea(arg0) + 0x4E0);
    gabi::store<s8>(gabi::ea(arg0) + 0x4F0, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x4F4, 0);
    arg0->field_0x4F8 = g_10043614.get();
}

VERIFY(0x02400008, func_02400008);
