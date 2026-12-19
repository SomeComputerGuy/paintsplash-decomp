#include "paintsplash.h"
#include "Class_0267651C.h"

static u8 func_0267651C(Class_0267651C* arg0)
{
    PAINTSPLASH_FUNC(0x0267651C, u8, arg0);
    return arg0->field_0x30.get();
}

VERIFY(0x0267651C, func_0267651C);
