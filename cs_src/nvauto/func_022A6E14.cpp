#include "paintsplash.h"
#include "Class_022A6E04.h"

static u8 func_022A6E14(Class_022A6E04* arg0)
{
    PAINTSPLASH_FUNC(0x022A6E14, u8, arg0);
    return arg0->field_0xD.get();
}

VERIFY(0x022A6E14, func_022A6E14);
