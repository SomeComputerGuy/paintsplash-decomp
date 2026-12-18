#include "paintsplash.h"

static void func_0212500C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212500C, void, arg0);
    s32 var_r29;
    s32 var_r30;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0xCF8) == 0) {
            gabi::call<void>(0x021249C0, arg0);
        }
        gabi::call<void>(0x02230228, gabi::load<s32>(0x100B5F28u), 1);
        gabi::call<void>(0x02124C48, arg0, arg0 + 0x18);
        var_r30 = arg0 + 0x18;
        gabi::call<void>(0x02124CAC, arg0, arg0 + 0x348);
        gabi::call<void>(0x02124D10, arg0, arg0 + 0x678);
        gabi::call<void>(0x02124D74, arg0, arg0 + 0x9A8);
        var_r29 = 4;
        do {
            gabi::call<void>(0x02124E94, var_r30);
            var_r29 -= 1;
            var_r30 += 0x330;
        } while (var_r29 != 0);
        gabi::store<s8>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EC8u) + 0xB8)) + 0x60, (s8)0);
        gabi::store<s8>(gabi::load<u32>(arg0 + 0x14) + 0x36, (s8)0);
        gabi::call<void>(0x02130294, arg0 + 8);
    }
}

VERIFY(0x0212500C, func_0212500C);
