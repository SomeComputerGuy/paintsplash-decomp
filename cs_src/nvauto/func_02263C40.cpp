#include "paintsplash.h"
#include "Class_02331394.h"

static s32 func_02263C40(Class_02331394* arg0)
{
    PAINTSPLASH_FUNC(0x02263C40, s32, arg0);
    return (s32)arg0->field_0x3B8.get();
}

VERIFY(0x02263C40, func_02263C40);
