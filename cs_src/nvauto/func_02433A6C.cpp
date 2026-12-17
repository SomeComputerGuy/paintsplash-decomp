#include "paintsplash.h"

static s32 func_02433A6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02433A6C, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02709778, gabi::load<s32>(arg0 + 0x60));
    gabi::store<s32>(arg0 + 0xB38, temp_r3);
    if (temp_r3 == 0) {
        if (gabi::call<s32>(0x02433890, arg0) == 0) {
            gabi::call<s32>(0x0270992C, gabi::load<s32>(arg0 + 0x60));
            return 0;
        }
        gabi::call<s32>(0x0243628C, gabi::load<s32>(arg0 + 0x24));
        gabi::call<s32>(0x024346C8, gabi::load<s32>(arg0 + 0x2C));
        return 1;
    }
    return 0;
}

VERIFY(0x02433A6C, func_02433A6C);
