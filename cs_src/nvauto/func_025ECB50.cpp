#include "paintsplash.h"
#include "Class_025ECB50.h"

static u8 func_025ECB50(Class_025ECB50* arg0)
{
    PAINTSPLASH_FUNC(0x025ECB50, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x025ECB50, func_025ECB50);
