#include "paintsplash.h"
#include "Class_022EE02C.h"

static u8 func_022EE02C(Class_022EE02C* arg0)
{
    PAINTSPLASH_FUNC(0x022EE02C, u8, arg0);
    return arg0->field_0xC15.get();
}

VERIFY(0x022EE02C, func_022EE02C);
