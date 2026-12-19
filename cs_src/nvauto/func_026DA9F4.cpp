#include "paintsplash.h"
#include "Class_026DA9F4.h"

static void func_026DA9F4(Class_026DA9F4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026DA9F4, void, arg0, arg1);
    s32 temp_r12;
    s32 temp_r12_10;
    s32 temp_r12_11;
    s32 temp_r12_12;
    s32 temp_r12_2;
    s32 temp_r12_3;
    s32 temp_r12_4;
    s32 temp_r12_5;
    s32 temp_r12_6;
    s32 temp_r12_7;
    s32 temp_r12_8;
    s32 temp_r12_9;

    temp_r12 = arg1 + 0x240;
    gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r12); temp_r12_2 = temp_r12 + 0x240;
    gabi::store<s32>(gabi::ea(arg0) + 0x10, temp_r12_2); temp_r12_3 = temp_r12_2 + 0x240;
    gabi::store<s32>(gabi::ea(arg0) + 0x14, temp_r12_3); temp_r12_4 = temp_r12_3 + 0x240;
    gabi::store<s32>(gabi::ea(arg0) + 0x18, temp_r12_4); temp_r12_5 = temp_r12_4 + 0x240;
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, temp_r12_5); temp_r12_6 = temp_r12_5 + 0x240;
    gabi::store<s32>(gabi::ea(arg0) + 0x28, temp_r12_6); temp_r12_7 = temp_r12_6 + 0x240; gabi::store<s32>(gabi::ea(arg0) + 8, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, temp_r12_7); temp_r12_8 = temp_r12_7 + 0x240; gabi::store<s32>(gabi::ea(arg0) + 0x20, 0x90);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, temp_r12_8); temp_r12_9 = temp_r12_8 + 0x240; gabi::store<s32>(gabi::ea(arg0) + 0x64, 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x34, temp_r12_9); temp_r12_10 = temp_r12_9 + 0x240; gabi::store<s32>(gabi::ea(arg0) + 0x24, 6);
    gabi::store<s32>(gabi::ea(arg0) + 0x48, temp_r12_10); temp_r12_11 = temp_r12_10 + 0x240; gabi::store<s32>(gabi::ea(arg0) + 0x44, 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, temp_r12_11); temp_r12_12 = temp_r12_11 + 0x240; gabi::store<s32>(gabi::ea(arg0) + 0x60, 0x90);
    gabi::store<s32>(gabi::ea(arg0) + 0x50, temp_r12_12); gabi::store<s32>(gabi::ea(arg0) + 0x40, 0x90); gabi::store<s32>(gabi::ea(arg0) + 0x54, temp_r12_12 + 0x240);
    gabi::call<void>(0xC0004790, gabi::ea(arg0) + 0x68, arg1, (s32)gabi::cpu->r[5]);
    gabi::call<void>(0xC0004790, gabi::ea(arg0) + 0x8C, (s32)gabi::cpu->r[4], (s32)gabi::cpu->r[5]);
    gabi::call<void>(0xC0004790, gabi::ea(arg0) + 0xB0, (s32)gabi::cpu->r[4], (s32)gabi::cpu->r[5]);
    arg0->field_0x4 = 0;
}

VERIFY(0x026DA9F4, func_026DA9F4);
