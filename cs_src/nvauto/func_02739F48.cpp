#include "paintsplash.h"
#include "Class_02739F48.h"

static s32 func_02739F48(Class_02739F48* arg0)
{
    PAINTSPLASH_FUNC(0x02739F48, s32, arg0);
    return (s32)arg0->field_0x78.get();
}

VERIFY(0x02739F48, func_02739F48);
