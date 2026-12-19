#include "paintsplash.h"
#include "Class_02434C18.h"

static void func_02434C18(Class_02434C18* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02434C18, void, arg0, arg1);
    u16 temp_r12_2;
    u16 var_r9;
    u32 temp_r12;

    gabi::call<void>(0xC0004708);
    temp_r12 = (u32)(gabi::ea(arg0) + arg0->field_0x54.get() * 8);
    gabi::store<s32>(temp_r12 + 0x58, arg1);
    gabi::store<s8>(temp_r12 + 0x58 + 4, (s8)1);
    temp_r12_2 = arg0->field_0x54.get(); var_r9 = 0u;
    if ((s32)temp_r12_2 != 0x3F) {
        var_r9 = (u16)(temp_r12_2 + 1);
    }
    arg0->field_0x54 = var_r9;
    gabi::call<void>(0xC00047B0, gabi::ea(arg0));
}

VERIFY(0x02434C18, func_02434C18);
