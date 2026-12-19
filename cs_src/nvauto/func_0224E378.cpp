#include "paintsplash.h"
#include "Class_0224E378.h"

static void func_0224E378(Class_0224E378* arg0)
{
    PAINTSPLASH_FUNC(0x0224E378, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r9;
    u32 temp_r0;

    temp_r30 = (s32)arg0->field_0x4.get();
    temp_r31 = gabi::call<s32>(0x023205DC, temp_r30);
    temp_r9 = gabi::call<s32>(0x0220B860);
    if ((s32)gabi::load<u8>(temp_r31 + 0x41) != 0) {
        temp_r0 = gabi::load<u32>(temp_r31 + 4);
        if (temp_r0 <= 3) {
            gabi::call<s32>(0x02260DD0, temp_r30, gabi::load<s32>(temp_r0 * 4 + 0x10030000 + -0x65E4), 0x10029A38, 0, gabi::load<s32>(temp_r9 + 0x78));
        }
    } else {
        gabi::call<s32>(0x02260DD0, temp_r30, 0x10029A2C, 0x10029A38, 0, gabi::load<s32>(temp_r9 + 0x78));
    }
}

VERIFY(0x0224E378, func_0224E378);
