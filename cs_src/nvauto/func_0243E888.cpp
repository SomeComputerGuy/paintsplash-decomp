#include "paintsplash.h"

static void func_0243E888(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243E888, void, arg0, arg1, arg2);
    s32 var_r4;
    s32 var_r4_2;

    if (gabi::load<s32>(arg0 + 0x44) != 0 && gabi::call<s32>(0x025DDE50) == 0) {
        if (arg1 != 0) {
            if (arg2 & 1) {
                gabi::call<void>(0x02342828, gabi::load<s32>(arg0 + 0x44) + 0x2B8, 0x10047B94);
                var_r4 = gabi::load<s32>(arg0 + 0x44);
                if (var_r4 != 0) {
                    var_r4 += 0x2B8;
                }
                gabi::call<void>(0x0243E5F8, arg0 + 0x50, var_r4);
                gabi::call<void>(0x02342944, gabi::load<s32>(arg0 + 0x44) + 0x2B8);
            }
        } else {
            if (arg2 & 1) {
                gabi::call<void>(0x02342828, gabi::load<s32>(arg0 + 0x44) + 0x2B8, 0x10047B94);
                var_r4_2 = gabi::load<s32>(arg0 + 0x44);
                if (var_r4_2 != 0) {
                    var_r4_2 += 0x2B8;
                }
                gabi::call<void>(0x0243E7E4, arg0 + 0x50, var_r4_2);
                gabi::call<void>(0x02342944, gabi::load<s32>(arg0 + 0x44) + 0x2B8);
            }
            gabi::call<void>(0x02342E1C, gabi::load<s32>(arg0 + 0x44));
        }
    }
}

VERIFY(0x0243E888, func_0243E888);
