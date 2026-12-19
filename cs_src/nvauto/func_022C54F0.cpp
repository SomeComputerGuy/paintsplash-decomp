#include "paintsplash.h"
#include "Class_022C54F0.h"

static u8 func_022C54F0(Class_022C54F0* arg0)
{
    PAINTSPLASH_FUNC(0x022C54F0, u8, arg0);
    return arg0->field_0x85.get();
}

VERIFY(0x022C54F0, func_022C54F0);
