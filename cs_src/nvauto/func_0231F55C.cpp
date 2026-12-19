#include "paintsplash.h"
#include "Class_0231F55C.h"

static u8 func_0231F55C(Class_0231F55C* arg0)
{
    PAINTSPLASH_FUNC(0x0231F55C, u8, arg0);
    return arg0->field_0xC93.get();
}

VERIFY(0x0231F55C, func_0231F55C);
