#include "paintsplash.h"
#include "Class_0229D8C4.h"

static u8 func_0229D8C4(Class_0229D8C4* arg0)
{
    PAINTSPLASH_FUNC(0x0229D8C4, u8, arg0);
    return arg0->field_0x60.get();
}

VERIFY(0x0229D8C4, func_0229D8C4);
