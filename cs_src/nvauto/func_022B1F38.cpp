#include "paintsplash.h"
#include "Class_022B1F38.h"

static s32 func_022B1F38(Class_022B1F38* arg0)
{
    PAINTSPLASH_FUNC(0x022B1F38, s32, arg0);
    if (gabi::call<s32>(0x022BBB54, (s32)arg0->field_0xB0.get()) == 0 || gabi::call<s32>(0x0212E398) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022B1F38, func_022B1F38);
