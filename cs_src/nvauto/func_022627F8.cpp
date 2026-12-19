#include "paintsplash.h"
#include "Class_022627F8.h"

static f32 func_022627F8(Class_022627F8* arg0)
{
    PAINTSPLASH_FUNC(0x022627F8, f32, arg0);
    return arg0->field_0x4F0.get();
}

VERIFY(0x022627F8, func_022627F8);
