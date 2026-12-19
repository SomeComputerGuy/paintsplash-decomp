#include "paintsplash.h"
#include "Class_02320F70.h"

static s32 func_02320F68(Class_02320F70* arg0)
{
    PAINTSPLASH_FUNC(0x02320F68, s32, arg0);
    return (s32)arg0->field_0x988.get();
}

VERIFY(0x02320F68, func_02320F68);
