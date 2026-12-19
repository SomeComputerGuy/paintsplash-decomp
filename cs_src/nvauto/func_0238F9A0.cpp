#include "paintsplash.h"
#include "Class_0238F9A0.h"

static u16 func_0238F9A0(Class_0238F9A0* arg0)
{
    PAINTSPLASH_FUNC(0x0238F9A0, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x0238F9A0, func_0238F9A0);
