#include "paintsplash.h"
#include "Class_0243527C.h"

static void func_02435214(Class_0243527C* arg0)
{
    PAINTSPLASH_FUNC(0x02435214, void, arg0);
    u16 temp_r12_2;
    u16 var_r0;
    u32 temp_r12;

    gabi::call<void>(0xC0004708);
    temp_r12 = (u32)(gabi::ea(arg0) + arg0->field_0x56.get() * 8); var_r0 = 0u;
    gabi::store<s32>(temp_r12 + 0x58, -1);
    gabi::store<s8>(temp_r12 + 0x58 + 4, (s8)0);
    temp_r12_2 = arg0->field_0x56.get();
    if ((s32)temp_r12_2 != 0x3F) {
        var_r0 = (u16)(temp_r12_2 + 1);
    }
    arg0->field_0x56 = var_r0;
    gabi::call<void>(0xC00047B0, gabi::ea(arg0));
}

VERIFY(0x02435214, func_02435214);
