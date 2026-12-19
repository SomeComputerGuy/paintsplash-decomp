#include "paintsplash.h"
#include "Class_022633E4.h"

static f32 func_022633E4(Class_022633E4* arg0)
{
    PAINTSPLASH_FUNC(0x022633E4, f32, arg0);
    return arg0->field_0x360.get();
}

VERIFY(0x022633E4, func_022633E4);
