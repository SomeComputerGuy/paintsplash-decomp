#include "paintsplash.h"
#include "Class_022633DC.h"

static f32 func_022633DC(Class_022633DC* arg0)
{
    PAINTSPLASH_FUNC(0x022633DC, f32, arg0);
    return arg0->field_0x358.get();
}

VERIFY(0x022633DC, func_022633DC);
