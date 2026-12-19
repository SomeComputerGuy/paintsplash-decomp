#include "paintsplash.h"
#include "Class_022FA4BC.h"

static u8 func_022FA4BC(Class_022FA4BC* arg0)
{
    PAINTSPLASH_FUNC(0x022FA4BC, u8, arg0);
    s32 temp_ret;
    u8 var_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_retR4;

    temp_ret = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x18.get() + 0xBC), gabi::ea(arg0)); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret != 0) {
        return 0u;
    }
    var_r31 = 0u;
    if ((s32)arg0->field_0xC.get() != 0) {
        temp_r3 = arg0->field_0x38.get();
        if (temp_r3 != 0u && (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0xB4), temp_r3, temp_retR4) != 0 || ((temp_r3_2 = arg0->field_0x38.get()), gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x18) + 0xBC), temp_r3_2) == 0 == 0))) {
            var_r31 = 1u;
        }
    }
    return var_r31;
}

VERIFY(0x022FA4BC, func_022FA4BC);
