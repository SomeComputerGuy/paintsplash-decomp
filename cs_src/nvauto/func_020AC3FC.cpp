#include "paintsplash.h"
#include "Class_020AC3FC.h"

static s32 func_020AC3FC(Class_020AC3FC* arg0)
{
    PAINTSPLASH_FUNC(0x020AC3FC, s32, arg0);
    s32 temp_r30;

    temp_r30 = (s32)arg0->field_0x8.get() + 0x3C;
    if (gabi::call<s32>(0x020A7280, temp_r30) != 0 && !(gabi::load<s32>(temp_r30 + 0xC) & 0x80000000u)) {
        if (gabi::call<s32>(0x020F8968, (s32)arg0->field_0x8.get()) != 0) {
            return gabi::load<s32>(arg0->field_0x10.get() + -4);
        }
        return gabi::ea(arg0) + 0x14;
    }
    return gabi::ea(arg0) + 0x18;
}

VERIFY(0x020AC3FC, func_020AC3FC);
