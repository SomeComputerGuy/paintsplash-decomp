#include "paintsplash.h"
#include "Class_022FCC64.h"

static void func_022FC560(Class_022FCC64* arg0)
{
    PAINTSPLASH_FUNC(0x022FC560, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r3 = (s32)arg0->field_0x78.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022F2B2C, temp_r3);
    }
    temp_r3_2 = (s32)arg0->field_0x7C.get();
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x022F2B2C, temp_r3_2);
    }
    temp_r3_3 = (s32)arg0->field_0x1C.get();
    if (temp_r3_3 != 0) {
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, temp_r3_3) + 0x178) + 0x1D, (s8)0);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x8918, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x8918 + 4, 0);
    arg0->field_0x24 = 1;
}

VERIFY(0x022FC560, func_022FC560);
