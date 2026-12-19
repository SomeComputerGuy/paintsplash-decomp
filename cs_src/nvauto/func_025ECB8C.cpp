#include "paintsplash.h"
#include "Class_025ECB8C.h"

static u8 func_025ECB8C(Class_025ECB8C* arg0)
{
    PAINTSPLASH_FUNC(0x025ECB8C, u8, arg0);
    return arg0->field_0x1932.get();
}

VERIFY(0x025ECB8C, func_025ECB8C);
