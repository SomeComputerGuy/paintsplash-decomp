#include "paintsplash.h"
#include "Class_0222B56C.h"

static u8 func_0222B56C(Class_0222B56C* arg0)
{
    PAINTSPLASH_FUNC(0x0222B56C, u8, arg0);
    return arg0->field_0x17.get();
}

VERIFY(0x0222B56C, func_0222B56C);
