#include "paintsplash.h"
#include "Class_022FF588.h"
#include "g_globals.h"

static void func_022FF588(Class_022FF588* arg0)
{
    PAINTSPLASH_FUNC(0x022FF588, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r12;

    temp_r3 = (s32)arg0->field_0x14.get();
    if (temp_r3 != 0) {
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, temp_r3) + 0x178) + 0x1D, (s8)0);
    }
    temp_r3_2 = (s32)arg0->field_0x18.get();
    if (temp_r3_2 != 0) {
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, temp_r3_2) + 0x178) + 0x1D, (s8)0);
    }
    if (gabi::call<s32>(0x025DDE50) == 0) {
        temp_r12 = g_100B5F28.get();
        gabi::call<s32>(0x02232D88, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8, 0, 0);
    }
}

VERIFY(0x022FF588, func_022FF588);
