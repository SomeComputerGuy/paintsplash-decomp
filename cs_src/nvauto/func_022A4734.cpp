#include "paintsplash.h"
#include "Class_022A4734.h"

static void func_022A4734(Class_022A4734* arg0)
{
    PAINTSPLASH_FUNC(0x022A4734, void, arg0);
    s32 var_r28;
    s32 var_r29;
    u32 temp_r3;

    var_r29 = 0; var_r28 = 2;
    do {
        temp_r3 = gabi::load<u32>(gabi::ea(arg0) + var_r29);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x70) + 0xC), temp_r3, 3);
            gabi::store<s32>(gabi::ea(arg0) + var_r29, 0);
        }
        var_r28 -= 1;
        var_r29 += 4;
    } while (var_r28 != 0);
    gabi::store<s8>(gabi::ea(arg0) + 8, (s8)0);
}

VERIFY(0x022A4734, func_022A4734);
