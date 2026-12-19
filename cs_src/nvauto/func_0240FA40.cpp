#include "paintsplash.h"
#include "Class_0240FA40.h"

static u8 func_0240FA40(Class_0240FA40* arg0)
{
    PAINTSPLASH_FUNC(0x0240FA40, u8, arg0);
    return arg0->field_0x2C6.get();
}

VERIFY(0x0240FA40, func_0240FA40);
