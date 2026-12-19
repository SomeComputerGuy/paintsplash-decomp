#include "paintsplash.h"
#include "Class_0243BEA4.h"

static u8 func_0243BEA4(Class_0243BEA4* arg0)
{
    PAINTSPLASH_FUNC(0x0243BEA4, u8, arg0);
    return arg0->field_0x38.get();
}

VERIFY(0x0243BEA4, func_0243BEA4);
