#include "paintsplash.h"

static void func_0267B000()
{
    PAINTSPLASH_FUNC(0x0267B000, void);
    u32 temp_ctr;
    s32 var_r31;

    var_r31 = 0;
    if (gabi::load<s32>(0x100B6268u) == 0) {
        gabi::store<s32>(0x100B6268u, 1);
        if (gabi::load<s32>(0x100B2D10) != 0) {
            do {
                temp_ctr = gabi::load<u32>(0x100B2D10 + var_r31 * 4);
                var_r31 += 1;
                gabi::call_ptr<void>(temp_ctr);
            } while (gabi::load<s32>(0x100B2D10 + var_r31 * 4) != 0);
        }
    }
}

VERIFY(0x0267B000, func_0267B000);
