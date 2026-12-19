#include "paintsplash.h"
#include "Class_022A50F4.h"

static u8 func_022A50F4(Class_022A50F4* arg0)
{
    PAINTSPLASH_FUNC(0x022A50F4, u8, arg0);
    return arg0->field_0x22.get();
}

VERIFY(0x022A50F4, func_022A50F4);
