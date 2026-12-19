#include "paintsplash.h"
#include "Class_0231D158.h"

static u8 func_0231B9D0(Class_0231D158* arg0)
{
    PAINTSPLASH_FUNC(0x0231B9D0, u8, arg0);
    return arg0->field_0xCF8.get();
}

VERIFY(0x0231B9D0, func_0231B9D0);
