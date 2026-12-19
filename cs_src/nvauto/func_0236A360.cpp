#include "paintsplash.h"
#include "Class_0236A360.h"

static u8 func_0236A360(Class_0236A360* arg0)
{
    PAINTSPLASH_FUNC(0x0236A360, u8, arg0);
    return arg0->field_0xA4.get();
}

VERIFY(0x0236A360, func_0236A360);
