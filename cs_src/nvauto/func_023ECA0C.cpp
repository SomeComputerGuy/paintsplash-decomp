#include "paintsplash.h"
#include "Class_023ED9D0.h"

static void func_023ECA0C(Class_023ED9D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023ECA0C, void, arg0, arg1);
    u32 var_r12;
    u32 temp_r12;

    temp_r12 = (u32)(gabi::ea(arg0) + arg1 * 0x48); var_r12 = (u32)(gabi::ea(arg0) + 0x714);
    if (!(arg0->field_0x714.get() < gabi::load<f32>(temp_r12 + 0x184))) {
        var_r12 = temp_r12 + 0x184;
    }
    gabi::store<f32>(temp_r12 + 0x184, gabi::load<f32>(var_r12));
}

VERIFY(0x023ECA0C, func_023ECA0C);
