#include "paintsplash.h"
#include "Class_0231F58C.h"

static u8 func_0231F58C(Class_0231F58C* arg0)
{
    PAINTSPLASH_FUNC(0x0231F58C, u8, arg0);
    return arg0->field_0xC94.get();
}

VERIFY(0x0231F58C, func_0231F58C);
