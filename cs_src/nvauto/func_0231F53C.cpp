#include "paintsplash.h"
#include "Class_0231F53C.h"

static u8 func_0231F53C(Class_0231F53C* arg0)
{
    PAINTSPLASH_FUNC(0x0231F53C, u8, arg0);
    return arg0->field_0xC91.get();
}

VERIFY(0x0231F53C, func_0231F53C);
