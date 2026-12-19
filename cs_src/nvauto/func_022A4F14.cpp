#include "paintsplash.h"
#include "Class_022A4F14.h"

static u8 func_022A4F14(Class_022A4F14* arg0)
{
    PAINTSPLASH_FUNC(0x022A4F14, u8, arg0);
    return arg0->field_0x19.get();
}

VERIFY(0x022A4F14, func_022A4F14);
