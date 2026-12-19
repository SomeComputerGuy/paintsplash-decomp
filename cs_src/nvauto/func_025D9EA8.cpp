#include "paintsplash.h"
#include "Class_025DB338.h"

static s32 func_025D9EA8(Class_025DB338* arg0)
{
    PAINTSPLASH_FUNC(0x025D9EA8, s32, arg0);
    s32 temp_r4;

    temp_r4 = (s32)arg0->mResult0x34.get();
    if (temp_r4 == 0 || (s32)arg0->field_0x7E.get() != 0) {
        return 1;
    }
    if (gabi::call<s32>(0x025A11DC, gabi::load<s32>(arg0->field_0x4.get() + 0x258), temp_r4) == 0) {
        return 0;
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x7D, (s8)0);
    gabi::store<u8>(gabi::ea(arg0) + 0x7E, 1u);
    return 1;
}

VERIFY(0x025D9EA8, func_025D9EA8);
