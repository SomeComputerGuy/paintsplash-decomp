#include "paintsplash.h"
#include "Class_0231F54C.h"

static u8 func_0231F54C(Class_0231F54C* arg0)
{
    PAINTSPLASH_FUNC(0x0231F54C, u8, arg0);
    return arg0->field_0xC92.get();
}

VERIFY(0x0231F54C, func_0231F54C);
