#include "paintsplash.h"
#include "Class_10012CFC.h"

static u8 func_020F65C4(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F65C4, u8, arg0);
    return arg0->field_0x9F.get();
}

VERIFY(0x020F65C4, func_020F65C4);
