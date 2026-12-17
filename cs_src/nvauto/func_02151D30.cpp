#include "paintsplash.h"

static void func_02151D30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02151D30, void, arg0);
    s32 temp_r31;
    s32 var_r29;
    s32 var_r30;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
        }
        temp_r31 = arg0 + 0x2F0;
        var_r30 = 0;
        var_r29 = 0x63;
        do {
            if (gabi::load<s32>(temp_r31 + var_r30) != 0) {
                gabi::call<s32>(0x02151B78, arg0, temp_r31 + var_r30);
            }
            var_r29 -= 1;
            var_r30 += 0x68;
        } while (var_r29 != 0);
    }
}

VERIFY(0x02151D30, func_02151D30);
