#include "paintsplash.h"
#include "Class_02324178.h"

static s32 func_02324178(Class_02324178* arg0)
{
    PAINTSPLASH_FUNC(0x02324178, s32, arg0);
    return (s32)arg0->field_0x58.get();
}

VERIFY(0x02324178, func_02324178);
