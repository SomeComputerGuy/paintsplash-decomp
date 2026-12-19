#include "paintsplash.h"
#include "Class_022EC0D4.h"

static s32 func_022EBCB0(Class_022EC0D4* arg0)
{
    PAINTSPLASH_FUNC(0x022EBCB0, s32, arg0);
    return (s32)arg0->field_0xB2C.get();
}

VERIFY(0x022EBCB0, func_022EBCB0);
