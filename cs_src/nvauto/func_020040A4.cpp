#include "paintsplash.h"
#include "Class_100012E8.h"

static u8 func_020040A4(Class_100012E8* arg0)
{
    PAINTSPLASH_FUNC(0x020040A4, u8, arg0);
    return arg0->field_0xD.get();
}

VERIFY(0x020040A4, func_020040A4);
