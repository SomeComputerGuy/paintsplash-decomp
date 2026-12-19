#include "paintsplash.h"
#include "Class_025B8564.h"

static s32 func_025B8564(Class_025B8564* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025B8564, s32, arg0, arg1);
    s32 temp_r29;
    s32 temp_r3;

    temp_r29 = gabi::ea(arg0) + 8;
    temp_r3 = gabi::call<s32>(0x02414A40, temp_r29 + (s32)arg0->field_0x738.get() * 0x170 + arg1 * 8);
    if (temp_r3 == 0 || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0xD4), temp_r3) == 0) {
        return 0;
    }
    return temp_r29 + (s32)arg0->field_0x738.get() * 0x170 + 0x2C + (arg1 << 6);
}

VERIFY(0x025B8564, func_025B8564);
