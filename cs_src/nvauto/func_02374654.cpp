#include "paintsplash.h"
#include "Class_02374654.h"

static s32 func_02374654(Class_02374654* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02374654, s32, arg0, arg1);
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3_2 = arg0->field_0xC.get();
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x1C), temp_r3_2);
    if (temp_r3 != 0 && arg1 != 0) {
        gabi::call<void>(0xC00043D0, temp_r3, arg1);
    }
    return temp_r3;
}

VERIFY(0x02374654, func_02374654);
