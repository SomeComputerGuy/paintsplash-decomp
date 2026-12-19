#include "paintsplash.h"
#include "Class_0238A8B4.h"

static u16 func_0238A8B4(Class_0238A8B4* arg0)
{
    PAINTSPLASH_FUNC(0x0238A8B4, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x0238A8B4, func_0238A8B4);
