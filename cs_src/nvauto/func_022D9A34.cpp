#include "paintsplash.h"
#include "g_globals.h"

static void func_022D9A34()
{
    PAINTSPLASH_FUNC(0x022D9A34, void);
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3;

    if ((s32)g_100B5048.get() != 0) {
        var_r31 = 0; var_r30 = 6;
        do {
            temp_r3 = gabi::load<u32>((s32)g_100B5048.get() + var_r31);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0xC), temp_r3, 3);
                gabi::store<s32>((s32)g_100B5048.get() + var_r31, 0);
            }
            var_r30 -= 1;
            var_r31 += 4;
        } while (var_r30 != 0);
        gabi::call<void>(0x0241406C, (s32)g_100B5048.get());
        g_100B5048 = 0;
    }
}

VERIFY(0x022D9A34, func_022D9A34);
