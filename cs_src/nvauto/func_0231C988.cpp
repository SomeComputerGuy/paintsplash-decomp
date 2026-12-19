#include "paintsplash.h"
#include "Class_0231D158.h"

static void func_0231C988(Class_0231D158* arg0)
{
    PAINTSPLASH_FUNC(0x0231C988, void, arg0);
    u32 temp_r31;

    temp_r31 = (u32)(gabi::ea(arg0) + 0xCF8);
    if ((s32)arg0->field_0xCF8.get() != 0 && gabi::call<s32>(0x02114D74, (s32)(temp_r31 + 8)) == 0) {
        gabi::store<s32>(temp_r31 + 4, 0);
        arg0->field_0xCF8 = 0u;
        gabi::store<s32>(temp_r31 + 0x18, 0);
        gabi::store<s32>(temp_r31 + 8, 0);
        gabi::store<s32>(temp_r31 + 0xC, 0);
        gabi::store<s32>(temp_r31 + 0x10, 0);
        gabi::store<s32>(temp_r31 + 0x14, 0);
        arg0->field_0x980 = (s32)((s32)((s32)arg0->field_0x980.get() & 0xFFCFFFFFu));
    }
}

VERIFY(0x0231C988, func_0231C988);
