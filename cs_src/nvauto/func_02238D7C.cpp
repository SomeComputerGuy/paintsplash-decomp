#include "paintsplash.h"
#include "Class_10028784.h"

static u8 func_02238D7C(Class_10028784* arg0)
{
    PAINTSPLASH_FUNC(0x02238D7C, u8, arg0);
    return arg0->field_0x54.get();
}

VERIFY(0x02238D7C, func_02238D7C);
