#include "paintsplash.h"
#include "Class_02254920.h"

static u8 func_02254920(Class_02254920* arg0)
{
    PAINTSPLASH_FUNC(0x02254920, u8, arg0);
    return arg0->field_0x24.get();
}

VERIFY(0x02254920, func_02254920);
