#include "paintsplash.h"
#include "Class_0231F52C.h"

static u8 func_0231F52C(Class_0231F52C* arg0)
{
    PAINTSPLASH_FUNC(0x0231F52C, u8, arg0);
    return arg0->field_0xC90.get();
}

VERIFY(0x0231F52C, func_0231F52C);
