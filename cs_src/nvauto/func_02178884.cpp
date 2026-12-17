#include "paintsplash.h"

static void func_02178884(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02178884, void, arg0);
    s32 temp_r10;
    s32 temp_r30;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0) {
        temp_r30 = arg0 + 0x18;
        if (gabi::load<s32>(arg0 + 0x68) != 0x13) {
            temp_r3 = gabi::load<u32>(gabi::load<s32>(arg0 + 0x64) * 4 + temp_r30);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
            temp_r10 = gabi::load<s32>(arg0 + 0x68);
            gabi::store<s32>(arg0 + 0x64, temp_r10);
            temp_r3_2 = gabi::load<u32>(temp_r10 * 4 + temp_r30);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x1C), temp_r3_2);
            gabi::store<s32>(arg0 + 0x68, 0x13);
        }
        temp_r3_3 = gabi::load<u32>(gabi::load<s32>(arg0 + 0x64) * 4 + temp_r30);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x44), temp_r3_3);
    }
}

VERIFY(0x02178884, func_02178884);
