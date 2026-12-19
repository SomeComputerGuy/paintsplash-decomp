#include "paintsplash.h"
#include "Class_022A4FE4.h"

static u8 func_022A4FE4(Class_022A4FE4* arg0)
{
    PAINTSPLASH_FUNC(0x022A4FE4, u8, arg0);
    return arg0->field_0x21.get();
}

VERIFY(0x022A4FE4, func_022A4FE4);
