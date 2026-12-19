#include "paintsplash.h"
#include "Class_0229D950.h"

static s32 func_0229D950(Class_0229D950* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229D950, s32, arg0, arg1);
    if ((s32)arg0->field_0xC.get() == 2 || gabi::call<f32>(0x02260AF4, arg1) > arg0->field_0x8.get()) {
        return 1;
    }
    return 0;
}

VERIFY(0x0229D950, func_0229D950);
