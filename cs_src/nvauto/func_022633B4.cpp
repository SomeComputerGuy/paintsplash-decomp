#include "paintsplash.h"
#include "Class_022692E4.h"

static f32 func_022633B4(Class_022692E4* arg0)
{
    PAINTSPLASH_FUNC(0x022633B4, f32, arg0);
    return arg0->field_0x304.get();
}

VERIFY(0x022633B4, func_022633B4);
