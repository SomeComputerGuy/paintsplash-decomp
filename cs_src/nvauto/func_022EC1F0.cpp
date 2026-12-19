#include "paintsplash.h"
#include "Class_022EC1F0.h"

static u8 func_022EC1F0(Class_022EC1F0* arg0)
{
    PAINTSPLASH_FUNC(0x022EC1F0, u8, arg0);
    return arg0->field_0xF44.get();
}

VERIFY(0x022EC1F0, func_022EC1F0);
