#include "paintsplash.h"
#include "Class_023403A4.h"

static s32 func_023403A4(Class_023403A4* arg0)
{
    PAINTSPLASH_FUNC(0x023403A4, s32, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x10.get();
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x4C), temp_r3) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xC.get() + 0xC), gabi::ea(arg0));
        return 0;
    }
    return 1;
}

VERIFY(0x023403A4, func_023403A4);
