#include "paintsplash.h"
#include "Class_10012CFC.h"

static u8 func_020F65BC(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F65BC, u8, arg0);
    return arg0->field_0x9C.get();
}

VERIFY(0x020F65BC, func_020F65BC);
