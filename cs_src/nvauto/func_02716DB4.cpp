#include "paintsplash.h"
#include "Class_02716DB4.h"

static s32 func_02716DB4(Class_02716DB4* arg0)
{
    PAINTSPLASH_FUNC(0x02716DB4, s32, arg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x30.get();
    if (temp_r12 != 0u) {
        gabi::store<s32>(gabi::ea(arg0) + 0x50, gabi::load<s32>(temp_r12 + 0x14));
        gabi::store<s32>(gabi::ea(arg0) + 0x54, gabi::load<s32>(temp_r12 + 0x2C));
        gabi::store<s32>(gabi::ea(arg0) + 0x4C, gabi::load<s32>(temp_r12 + 8));
        gabi::store<s32>(gabi::ea(arg0) + 0x48, gabi::load<s32>(temp_r12 + 0x20));
    }
    return 0;
}

VERIFY(0x02716DB4, func_02716DB4);
