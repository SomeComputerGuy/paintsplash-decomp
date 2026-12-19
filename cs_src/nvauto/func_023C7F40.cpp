#include "paintsplash.h"
#include "Class_023C7F40.h"

static s32 func_023C7F40(Class_023C7F40* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C7F40, s32, arg0, arg1);
    if (gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x3C), gabi::ea(arg0)) != 0 && arg1 >= 0 && arg1 < (s32)gabi::load<u16>(arg0->field_0x2C.get() + 0xA)) {
        return (s32)arg0->field_0x38.get() + arg1 * 0x14;
    }
    return 0;
}

VERIFY(0x023C7F40, func_023C7F40);
