#include "paintsplash.h"
#include "Class_0215BDF8.h"

static s32 func_0215BDF8(Class_0215BDF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215BDF8, s32, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530));
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        arg0->field_0x120 = (s32)((s32)arg0->field_0x120.get() | 4);
        return gabi::call<s32>(0x021642DC, (s32)temp_r3, arg1);
    }
    return -1;
}

VERIFY(0x0215BDF8, func_0215BDF8);
