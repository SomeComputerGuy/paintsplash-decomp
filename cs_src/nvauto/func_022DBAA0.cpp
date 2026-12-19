#include "paintsplash.h"
#include "Class_022DBAA0.h"

static u8 func_022DBAA0(Class_022DBAA0* arg0)
{
    PAINTSPLASH_FUNC(0x022DBAA0, u8, arg0);
    return arg0->field_0xA62.get();
}

VERIFY(0x022DBAA0, func_022DBAA0);
