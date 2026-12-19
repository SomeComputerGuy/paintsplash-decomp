#include "paintsplash.h"
#include "Class_022540C0.h"

static f32 func_022540C0(Class_022540C0* arg0)
{
    PAINTSPLASH_FUNC(0x022540C0, f32, arg0);
    return arg0->field_0x14.get();
}

VERIFY(0x022540C0, func_022540C0);
