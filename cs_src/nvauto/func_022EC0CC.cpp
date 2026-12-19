#include "paintsplash.h"
#include "Class_022EC0CC.h"

static u8 func_022EC0CC(Class_022EC0CC* arg0)
{
    PAINTSPLASH_FUNC(0x022EC0CC, u8, arg0);
    return arg0->field_0xC13.get();
}

VERIFY(0x022EC0CC, func_022EC0CC);
