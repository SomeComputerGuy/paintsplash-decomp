#include "paintsplash.h"
#include "Class_022633BC.h"

static f32 func_022633BC(Class_022633BC* arg0)
{
    PAINTSPLASH_FUNC(0x022633BC, f32, arg0);
    return arg0->field_0x308.get();
}

VERIFY(0x022633BC, func_022633BC);
