#include "paintsplash.h"
#include "Class_10036FB4.h"

static u8 func_02315750(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x02315750, u8, arg0);
    return arg0->field_0x1025.get();
}

VERIFY(0x02315750, func_02315750);
