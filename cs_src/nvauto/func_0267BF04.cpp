#include "paintsplash.h"

static s32 func_0267BF04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267BF04, s32, arg0);
    s32 temp_r3;
    u32 var_r12;

    if (arg0 < 0x10 && gabi::call<s32>(0x0267BBBC, 0x10166C80, 0x30, 0x10096674) == 1) {
        temp_r3 = arg0 * 3 + 0x10166C80;
        var_r12 = (u32)(temp_r3 - 1);
        do {
            var_r12 += 1;
        } while ((s32)gabi::load<u8>(var_r12) != 0);
        if (var_r12 - temp_r3 == 0) {
            return 0;
        }
        return temp_r3;
    }
    return 0;
}

VERIFY(0x0267BF04, func_0267BF04);
