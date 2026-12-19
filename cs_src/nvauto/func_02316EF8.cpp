#include "paintsplash.h"
#include "Class_10036FB4.h"

static u8 func_02316EF8(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x02316EF8, u8, arg0);
    return arg0->field_0x102C.get();
}

VERIFY(0x02316EF8, func_02316EF8);
