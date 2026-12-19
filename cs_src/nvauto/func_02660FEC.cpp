#include "paintsplash.h"
#include "Class_02660FEC.h"

static s32 func_02660FEC(Class_02660FEC* arg0)
{
    PAINTSPLASH_FUNC(0x02660FEC, s32, arg0);
    return (s32)arg0->field_0x158.get();
}

VERIFY(0x02660FEC, func_02660FEC);
