#include "paintsplash.h"

static void func_022D9A34()
{
    PAINTSPLASH_FUNC(0x022D9A34, void);
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3;

    if (gabi::load<s32>(0x100B5048u) != 0) {
        var_r31 = 0; var_r30 = 6;
        do {
            temp_r3 = gabi::load<u32>(gabi::load<s32>(0x100B5048u) + var_r31);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0xC), temp_r3, 3);
                gabi::store<s32>(gabi::load<s32>(0x100B5048u) + var_r31, 0);
            }
            var_r30 -= 1;
            var_r31 += 4;
        } while (var_r30 != 0);
        gabi::call<void>(0x0241406C, gabi::load<s32>(0x100B5048u));
        gabi::store<s32>(0x100B5048u, 0);
    }
}

VERIFY(0x022D9A34, func_022D9A34);
