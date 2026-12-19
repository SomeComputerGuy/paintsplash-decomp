#include "paintsplash.h"
#include "Class_10028784.h"

static s32 func_02238DB0(Class_10028784* arg0)
{
    PAINTSPLASH_FUNC(0x02238DB0, s32, arg0);
    return (s32)arg0->field_0x80.get();
}

VERIFY(0x02238DB0, func_02238DB0);
