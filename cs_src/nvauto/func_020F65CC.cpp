#include "paintsplash.h"
#include "Class_10012CFC.h"

static u8 func_020F65CC(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F65CC, u8, arg0);
    return arg0->field_0xA0.get();
}

VERIFY(0x020F65CC, func_020F65CC);
