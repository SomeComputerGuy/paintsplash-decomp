#include "paintsplash.h"

static u8 func_02326ECC()
{
    PAINTSPLASH_FUNC(0x02326ECC, u8);
    u8 var_r31;

    var_r31 = 1u;
    if (gabi::call<s32>(0x022B6740, gabi::load<s32>(0x100B5EECu)) == 0 && gabi::call<s32>(0x02301564, gabi::load<s32>(0x100B5F20u)) == 0) {
        var_r31 = 0u;
    }
    return var_r31;
}

VERIFY(0x02326ECC, func_02326ECC);
