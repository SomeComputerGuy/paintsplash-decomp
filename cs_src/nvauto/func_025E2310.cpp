#include "paintsplash.h"

static s32 func_025E2310(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E2310, s32, arg0);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xC)), var_r31 == 0 == 0)) {
        temp_r3 = gabi::call<s32>(0xC0004680);
        gabi::store<s32>(var_r31, temp_r3);
        switch (temp_r3) {
        case 0:
            gabi::store<s32>(var_r31 + 4, 1); gabi::store<s32>(var_r31 + 8, 2);
            break;
        case 2:
            gabi::store<s32>(var_r31 + 4, 0); gabi::store<s32>(var_r31 + 8, 1);
            break;
        case 1:
            gabi::store<s32>(var_r31 + 4, 0); gabi::store<s32>(var_r31 + 8, 2);
            break;
        }
    }
    return var_r31;
}

VERIFY(0x025E2310, func_025E2310);
