#include "paintsplash.h"
#include "Class_023733E0.h"

static s32 func_023733E0(Class_023733E0* arg0)
{
    PAINTSPLASH_FUNC(0x023733E0, s32, arg0);
    s32 temp_r12;

    temp_r12 = (s32)arg0->field_0x8.get();
    if (temp_r12 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xC.get() + 0xC), gabi::ea(arg0));
        return 0;
    }
    arg0->field_0x8 = (s32)(temp_r12 - 1);
    return 1;
}

VERIFY(0x023733E0, func_023733E0);
