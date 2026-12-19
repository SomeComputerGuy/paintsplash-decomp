#include "paintsplash.h"
#include "Class_02162EB4.h"

static u8 func_02162EAC(Class_02162EB4* arg0)
{
    PAINTSPLASH_FUNC(0x02162EAC, u8, arg0);
    return arg0->field_0x5820.get();
}

VERIFY(0x02162EAC, func_02162EAC);
