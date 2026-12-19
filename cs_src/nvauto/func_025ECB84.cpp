#include "paintsplash.h"
#include "Class_025ECB84.h"

static u8 func_025ECB84(Class_025ECB84* arg0)
{
    PAINTSPLASH_FUNC(0x025ECB84, u8, arg0);
    return arg0->field_0x1930.get();
}

VERIFY(0x025ECB84, func_025ECB84);
