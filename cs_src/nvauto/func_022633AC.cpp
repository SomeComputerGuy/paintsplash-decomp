#include "paintsplash.h"
#include "Class_022633AC.h"

static f32 func_022633AC(Class_022633AC* arg0)
{
    PAINTSPLASH_FUNC(0x022633AC, f32, arg0);
    return arg0->field_0x300.get();
}

VERIFY(0x022633AC, func_022633AC);
