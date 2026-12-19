#include "paintsplash.h"
#include "Class_02321AB4.h"

static u8 func_02321AB4(Class_02321AB4* arg0)
{
    PAINTSPLASH_FUNC(0x02321AB4, u8, arg0);
    return arg0->field_0xCD6.get();
}

VERIFY(0x02321AB4, func_02321AB4);
