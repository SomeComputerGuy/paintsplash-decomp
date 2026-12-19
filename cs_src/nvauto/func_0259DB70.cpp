#include "paintsplash.h"
#include "Class_0259DB70.h"

static s32 func_0259DB70(Class_0259DB70* arg0)
{
    PAINTSPLASH_FUNC(0x0259DB70, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x0259DB70, func_0259DB70);
