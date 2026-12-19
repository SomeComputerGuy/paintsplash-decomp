#include "paintsplash.h"
#include "Class_0226F380.h"

static void func_0226F380(Class_0226F380* arg0)
{
    PAINTSPLASH_FUNC(0x0226F380, void, arg0);
    s32 temp_r31;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r3;

    temp_r12 = arg0->field_0xEC.get();
    gabi::store<s32>(gabi::ea(arg0) + 0xF8, 0);
    temp_r31 = gabi::load<s32>(temp_r12 + 0x30);
    temp_r3 = (u32)gabi::call<s32>(0x0226F2A0, gabi::ea(arg0), gabi::load<s32>(temp_r12 + 0x38));
    gabi::store<s32>(temp_r3 + 0x100, temp_r31);
    temp_r12_2 = gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x104) + 4);
    gabi::store<u32>(temp_r3 + 0x108, temp_r12_2);
    temp_r11 = gabi::load<u32>(temp_r12_2 + 4);
    gabi::store<u32>(temp_r3 + 0x10C, temp_r11);
    gabi::store<s32>(temp_r3 + 0x110, gabi::load<s32>(temp_r11 + 4));
    gabi::store<s32>(temp_r3 + 0xFC, gabi::load<s32>(temp_r12_2));
}

VERIFY(0x0226F380, func_0226F380);
