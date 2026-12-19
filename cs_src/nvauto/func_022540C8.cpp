#include "paintsplash.h"
#include "Class_022540C8.h"

static f32 func_022540C8(Class_022540C8* arg0)
{
    PAINTSPLASH_FUNC(0x022540C8, f32, arg0);
    return arg0->field_0x30.get();
}

VERIFY(0x022540C8, func_022540C8);
