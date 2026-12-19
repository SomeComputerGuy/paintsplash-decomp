#include "paintsplash.h"
#include "Class_02326BE0.h"

static s32 func_02326BE0(Class_02326BE0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02326BE0, s32, arg0, arg1);
    if (arg1 != 0 && (s32)gabi::load<u8>(arg1) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), arg1, 0, 0);
        return 1;
    }
    return 0;
}

VERIFY(0x02326BE0, func_02326BE0);
