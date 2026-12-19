#include "paintsplash.h"
#include "Class_02697228.h"

static u8 func_02697228(Class_02697228* arg0)
{
    PAINTSPLASH_FUNC(0x02697228, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x02697228, func_02697228);
