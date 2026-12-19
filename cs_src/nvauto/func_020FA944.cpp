#include "paintsplash.h"
#include "Class_020FA944.h"

static u8 func_020FA944(Class_020FA944* arg0)
{
    PAINTSPLASH_FUNC(0x020FA944, u8, arg0);
    return arg0->field_0x8.get();
}

VERIFY(0x020FA944, func_020FA944);
