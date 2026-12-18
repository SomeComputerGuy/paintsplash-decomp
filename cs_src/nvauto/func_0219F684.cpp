#include "paintsplash.h"

static void func_0219F684(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0219F684, void, arg0);
    s32 temp_r4;
    s32 var_r27;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r5;

    gabi::call<void>(0x0242D424, (s32)(gabi::load<u32>(0x100B5F44u) + 0x668));
    gabi::call<void>(0x0242D724, (s32)(gabi::load<u32>(0x100B5F44u) + 0x668), 1);
    gabi::call<void>(0x0242D80C, (s32)(gabi::load<u32>(0x100B5F44u) + 0x668), 1);
    temp_r3 = gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x20);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x74), temp_r3);
    gabi::call<void>(0x02191770, gabi::load<s32>(0x100B5F44u));
    var_r27 = 0;
    if (gabi::load<s32>(arg0 + 0x2C28) > 0) {
        var_r31 = 0;
        do {
            temp_r5 = (u32)(arg0 + 0x25C + var_r31);
            temp_r4 = gabi::load<s32>(temp_r5 + 0x58);
            if (temp_r4 >= 0 && (s32)gabi::load<u8>(temp_r5 + 0x62) == 0) {
                gabi::call<void>(0x021917F8, gabi::load<s32>(0x100B5F44u), temp_r4);
            }
            var_r27 += 1;
            var_r31 += 0x6C;
        } while (var_r27 < gabi::load<s32>(arg0 + 0x2C28));
    }
    gabi::call<void>(0x021918F8, gabi::load<s32>(0x100B5F44u));
}

VERIFY(0x0219F684, func_0219F684);
