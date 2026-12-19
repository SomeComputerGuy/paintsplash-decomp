#include "paintsplash.h"
#include "Class_0226BF4C.h"

struct Frame_0226BF60 {
    u8 sp8[0x128];
};

static void func_0226BF60(Class_0226BF4C* arg0)
{
    PAINTSPLASH_FUNC(0x0226BF60, void, arg0);
    gabi::Local<Frame_0226BF60> frame;
    u32 var_r11;
    u32 var_r6;
    u32 var_r8;
    u32 var_r9;
    s32 temp_r3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    u32 var_r10;
    u32 var_r12;
    u32 var_r7;
    u32 var_r9_2;

    temp_r3 = gabi::call<s32>(0x0226BB60, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0226DCAC, gabi::ea(arg0), temp_r3);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::load<s32>(temp_r3 + 0x10));
    gabi::store<s32>(gabi::ea(arg0) + 0x14, gabi::load<s32>(temp_r3 + 0x14));
    gabi::call<void>(0xC0004888, gabi::ea(arg0) + 0x18, temp_r3 + 0x18, 0x40);
    gabi::store<s32>(gabi::ea(arg0) + 0x58, gabi::load<s32>(temp_r3 + 0x58));
    gabi::store<u8>(gabi::ea(arg0) + 0x5C, gabi::load<u8>(temp_r3 + 0x5C));
    gabi::store<u8>(gabi::ea(arg0) + 0x5D, gabi::load<u8>(temp_r3 + 0x5D));
    gabi::store<u8>(gabi::ea(arg0) + 0x5E, gabi::load<u8>(temp_r3 + 0x5E));
    gabi::store<u8>(gabi::ea(arg0) + 0x5F, gabi::load<u8>(temp_r3 + 0x5F));
    gabi::store<u8>(gabi::ea(arg0) + 0x60, gabi::load<u8>(temp_r3 + 0x60));
    gabi::store<u8>(gabi::ea(arg0) + 0x61, gabi::load<u8>(temp_r3 + 0x61)); var_r11 = (u32)(temp_r3 + 0x60);
    gabi::store<u8>(gabi::ea(arg0) + 0x62, gabi::load<u8>(temp_r3 + 0x62)); var_ctr = 3; var_r12 = (u32)(gabi::ea(arg0) + 0x60);
    gabi::store<u8>(gabi::ea(arg0) + 0x63, gabi::load<u8>(temp_r3 + 0x63));
    do {
        gabi::store<s32>(var_r12 + 4, gabi::load<s32>(var_r11 + 4));
        gabi::store<s32>(var_r12 + 8, gabi::load<s32>(var_r11 + 8));
        gabi::store<s32>(var_r12 + 0xC, gabi::load<s32>(var_r11 + 0xC));
        var_r11 += 0x10;
        gabi::store<s32>(var_r12 + 0x10, gabi::load<s32>(var_r11));
        var_r12 += 0x10;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r9 = (u32)(temp_r3 + 0x90); var_ctr_2 = 3; var_r10 = (u32)(gabi::ea(arg0) + 0x90);
    do {
        gabi::store<s32>(var_r10 + 4, gabi::load<s32>(var_r9 + 4));
        gabi::store<s32>(var_r10 + 8, gabi::load<s32>(var_r9 + 8));
        gabi::store<s32>(var_r10 + 0xC, gabi::load<s32>(var_r9 + 0xC));
        var_r9 += 0x10;
        gabi::store<s32>(var_r10 + 0x10, gabi::load<s32>(var_r9));
        var_r10 += 0x10;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    var_r8 = (u32)(temp_r3 + 0xC0); var_ctr_3 = 3; var_r9_2 = (u32)(gabi::ea(arg0) + 0xC0);
    do {
        gabi::store<s32>(var_r9_2 + 4, gabi::load<s32>(var_r8 + 4));
        gabi::store<s32>(var_r9_2 + 8, gabi::load<s32>(var_r8 + 8));
        gabi::store<s32>(var_r9_2 + 0xC, gabi::load<s32>(var_r8 + 0xC));
        var_r8 += 0x10;
        gabi::store<s32>(var_r9_2 + 0x10, gabi::load<s32>(var_r8));
        var_r9_2 += 0x10;
        var_ctr_3 -= 1;
    } while (var_ctr_3 != 0);
    var_r6 = (u32)(temp_r3 + 0xF0); var_ctr_4 = 3; var_r7 = (u32)(gabi::ea(arg0) + 0xF0);
    do {
        gabi::store<s32>(var_r7 + 4, gabi::load<s32>(var_r6 + 4));
        gabi::store<s32>(var_r7 + 8, gabi::load<s32>(var_r6 + 8));
        gabi::store<s32>(var_r7 + 0xC, gabi::load<s32>(var_r6 + 0xC));
        var_r6 += 0x10;
        gabi::store<s32>(var_r7 + 0x10, gabi::load<s32>(var_r6));
        var_r7 += 0x10;
        var_ctr_4 -= 1;
    } while (var_ctr_4 != 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x124, gabi::load<s32>(temp_r3 + 0x124));
}

VERIFY(0x0226BF60, func_0226BF60);
