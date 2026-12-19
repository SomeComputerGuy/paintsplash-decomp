#include "paintsplash.h"
#include "Class_0231F594.h"

static u8 func_0231F594(Class_0231F594* arg0)
{
    PAINTSPLASH_FUNC(0x0231F594, u8, arg0);
    return arg0->field_0xC95.get();
}

VERIFY(0x0231F594, func_0231F594);
