#include "paintsplash.h"
#include "Class_022A07D8.h"

static u8 func_022A07D8(Class_022A07D8* arg0)
{
    PAINTSPLASH_FUNC(0x022A07D8, u8, arg0);
    return arg0->field_0x1A.get();
}

VERIFY(0x022A07D8, func_022A07D8);
