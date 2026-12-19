#include "paintsplash.h"
#include "Class_02324198.h"

static u8 func_02324198(Class_02324198* arg0)
{
    PAINTSPLASH_FUNC(0x02324198, u8, arg0);
    return arg0->field_0x62.get();
}

VERIFY(0x02324198, func_02324198);
