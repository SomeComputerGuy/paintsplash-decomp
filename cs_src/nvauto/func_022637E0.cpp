#include "paintsplash.h"
#include "Class_022637E0.h"

static u8 func_022637E0(Class_022637E0* arg0)
{
    PAINTSPLASH_FUNC(0x022637E0, u8, arg0);
    return arg0->field_0x3BC.get();
}

VERIFY(0x022637E0, func_022637E0);
