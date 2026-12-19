#include "paintsplash.h"
#include "Class_02320708.h"

static s32 func_02320708(Class_02320708* arg0)
{
    PAINTSPLASH_FUNC(0x02320708, s32, arg0);
    return (s32)arg0->field_0xC7C.get();
}

VERIFY(0x02320708, func_02320708);
