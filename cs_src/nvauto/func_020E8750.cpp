#include "paintsplash.h"
#include "Class_10011048.h"

static s32 func_020E8750(Class_10011048* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020E8750, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;

    if (arg1 != 0 && arg2 != 0) {
        if (gabi::load<s32>(arg2 + 0xB4) != 0) {
            temp_r3_2 = gabi::call<s32>(0x020E8354, gabi::ea(arg0), arg2);
            gabi::call<void>(0x020E873C, gabi::ea(arg0), temp_r3_2, arg1, gabi::load<s32>(arg2 + 0xB4));
            return temp_r3_2;
        }
        temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x1FC), gabi::ea(arg0), arg2, arg2);
        if (temp_r3 == 0) {
            return 0;
        }
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x0.get() + 0x21C), gabi::ea(arg0), temp_r3, arg1, arg2);
        return temp_r3;
    }
    return 0;
}

VERIFY(0x020E8750, func_020E8750);
