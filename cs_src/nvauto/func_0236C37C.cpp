#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0236C37C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0236C37C, s32, arg0, arg1, arg2);
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r9;
    s32 var_r10;
    s32 var_r31;
    u32 temp_r10;
    u32 var_r3;
    u32 var_r3_2;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 8)), var_r31 == 0 == 0)) {
        callRet0 = gabi::call<s32>(0x02385160, (s32)g_100B5EC8.get(), arg1);
        temp_r10 = gabi::load<u32>(callRet0 + 0x2E8);
        temp_r12 = gabi::load<s32>(temp_r10 + 0x2C); var_r3 = 0u;
        if (temp_r12 != 0) {
            var_r3 = temp_r10 + 0x2C + temp_r12;
        }
        temp_r3 = gabi::call<s32>(0x026A11F0, (s32)var_r3, arg2);
        gabi::store<s32>(var_r31 + 4, temp_r3);
        temp_r3_2 = gabi::call<s32>(0x02414110, (gabi::load<u8>(temp_r3) + gabi::load<u8>(temp_r3 + 1)) * 4, 4);
        temp_r9 = gabi::load<s32>(var_r31 + 4);
        gabi::store<s32>(var_r31, temp_r3_2);
        var_r10 = gabi::load<u8>(temp_r9) + gabi::load<u8>(temp_r9 + 1);
        if (var_r10 > 0) {
            var_r3_2 = (u32)(temp_r3_2 - 4);
            do {
                var_r10 -= 1;
                gabi::store<s32>(var_r3_2 + 4, 0);
                var_r3_2 += 4;
            } while (var_r10 > 0);
        }
    }
    return var_r31;
}

VERIFY(0x0236C37C, func_0236C37C);
