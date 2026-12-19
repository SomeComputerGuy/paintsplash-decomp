#include "paintsplash.h"
#include "Class_022A482C.h"

static u8 func_022A48B4(Class_022A482C* arg0)
{
    PAINTSPLASH_FUNC(0x022A48B4, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x022A48B4, func_022A48B4);
