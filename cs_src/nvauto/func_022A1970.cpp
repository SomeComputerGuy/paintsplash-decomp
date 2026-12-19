#include "paintsplash.h"
#include "Class_022A1970.h"

static u8 func_022A1970(Class_022A1970* arg0)
{
    PAINTSPLASH_FUNC(0x022A1970, u8, arg0);
    return arg0->field_0xC.get();
}

VERIFY(0x022A1970, func_022A1970);
