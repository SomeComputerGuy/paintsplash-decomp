#include "paintsplash.h"

static void func_02318194(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02318194, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r3;

    temp_r0 = gabi::call<s32>(0x023159D4, arg1);
    temp_r31 = gabi::call<s32>(0x02317740, arg1);
    if (temp_r0 != 0) {
        gabi::call<void>(0x02323844, gabi::load<s32>(0x100B5EF0u));
        gabi::call<void>(0x02320710, (s32)gabi::cpu->r[3], temp_r31);
        if (temp_r31 != 0) {
            gabi::call<void>(0x023176D4, temp_r31);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x14), arg0, arg1);
            return;
        }
        goto block_5;
    }
    temp_r3 = gabi::call<s32>(0x023159DC, arg1);
    gabi::call<void>(0x02317738, temp_r3, temp_r31);
    if (temp_r31 != 0) {
        gabi::call<void>(0x023176C0, temp_r31, temp_r3);
    }
block_5:
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x14), arg0, arg1);
}

VERIFY(0x02318194, func_02318194);
