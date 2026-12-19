#include "paintsplash.h"
#include "Class_02656430.h"

static s32 func_02658C00(Class_02656430* arg0)
{
    PAINTSPLASH_FUNC(0x02658C00, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02661FF8, (s32)arg0->field_0x14.get(), gabi::load<s32>(arg0->field_0x44.get() + 0x58));
    if (temp_r3 != 0 && gabi::call<s32>(0x02642B8C, gabi::call<s32>(0x02642BF8, gabi::load<s32>(gabi::load<u32>(temp_r3)))) == 0) {
        return gabi::load<s32>(temp_r3 + 0x14) > 0;
    }
    return 0;
}

VERIFY(0x02658C00, func_02658C00);
