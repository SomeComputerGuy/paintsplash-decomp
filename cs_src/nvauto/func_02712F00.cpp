#include "paintsplash.h"
#include "Class_02712F00.h"

static void func_02712F00(Class_02712F00* arg0)
{
    PAINTSPLASH_FUNC(0x02712F00, void, arg0);
    u32 temp_r9;

    temp_r9 = arg0->field_0x30.get();
    gabi::store<s32>(temp_r9 + 0x14, 0);
    gabi::store<s32>(temp_r9 + 0x48, 0x63747473);
    gabi::store<s32>(temp_r9 + 0x2C, gabi::ea(arg0) + 0xE8);
    gabi::store<s32>(temp_r9 + 0x30, 0x7374636F);
    gabi::store<s32>(temp_r9 + 0x50, 0);
    gabi::store<s32>(temp_r9, 0x73747364);
    gabi::store<s32>(temp_r9 + 0x44, gabi::ea(arg0) + 0x170);
    gabi::store<s32>(temp_r9 + 0xC, 0x73747473);
    gabi::store<s32>(temp_r9 + 0x24, 0x7374737A);
    gabi::store<s32>(temp_r9 + 8, gabi::ea(arg0) + 0x50);
    gabi::store<s32>(temp_r9 + 0x18, 0x73747363);
    gabi::store<s32>(temp_r9 + 0x38, 0);
    gabi::store<s32>(temp_r9 + 0x20, 0);
    gabi::store<s32>(temp_r9 + 0x3C, 0x73747373);
}

VERIFY(0x02712F00, func_02712F00);
