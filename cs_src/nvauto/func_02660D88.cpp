#include "paintsplash.h"
#include "Class_02660D88.h"

static u8 func_02660D88(Class_02660D88* arg0)
{
    PAINTSPLASH_FUNC(0x02660D88, u8, arg0);
    u8 var_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    temp_r3 = arg0->field_0x0.get(); var_r31 = 0u;
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x24), temp_r3);
    if (callRet0 != 0 && (((temp_r3_2 = arg0->field_0x4.get()), temp_r3_2 == 0u != 0) || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x24), temp_r3_2) != 0)) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x02660D88, func_02660D88);
