#include "paintsplash.h"
#include "Class_0214E5A0.h"

static s32 func_0214E5A0(Class_0214E5A0* arg0)
{
    PAINTSPLASH_FUNC(0x0214E5A0, s32, arg0);
    s32 temp_r3;

    if (gabi::call<s32>(0x0214DD4C, gabi::ea(arg0)) == 0) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x0214E4D0, gabi::ea(arg0));
    if (gabi::call<s32>(0x022C5434, temp_r3) != 0) {
        gabi::call<s32>(0x022C5464, gabi::call<s32>(0x0214E4D0, gabi::ea(arg0)), arg0->field_0x304.get(), arg0->field_0x308.get(), arg0->field_0x30C.get());
    }
    gabi::call<s32>(0x02264E74, temp_r3, 6);
    return 1;
}

VERIFY(0x0214E5A0, func_0214E5A0);
