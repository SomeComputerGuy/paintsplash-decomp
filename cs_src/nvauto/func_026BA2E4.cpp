#include "paintsplash.h"

static void func_026BA2E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026BA2E4, void, arg0, arg1, arg2);
    s32 var_r4;
    u32 temp_r12;

    var_r4 = gabi::load<s32>(arg0 + 4);
    if (var_r4 != 0) {
        temp_r12 = gabi::load<u32>(arg0 + 0xC);
        if (arg2 != -1) {
            var_r4 = arg2;
        }
        if (temp_r12 >= 1) {
            if (temp_r12 != 1) {
                if (temp_r12 != 2) {
                    return;
                }
                gabi::call<void>(0xC0005078, gabi::load<s32>(arg0 + 8), var_r4);
                return;
            }
            gabi::call<void>(0xC00050B0, gabi::load<s32>(arg0 + 8), var_r4);
            return;
        }
        gabi::call<void>(0xC0005180, gabi::load<s32>(arg0 + 8), var_r4);
    }
}

VERIFY(0x026BA2E4, func_026BA2E4);
