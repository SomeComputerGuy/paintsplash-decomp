#include "paintsplash.h"
#include "Class_0243BCE4.h"

static u8 func_0243BE9C(Class_0243BCE4* arg0)
{
    PAINTSPLASH_FUNC(0x0243BE9C, u8, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x0243BE9C, func_0243BE9C);
