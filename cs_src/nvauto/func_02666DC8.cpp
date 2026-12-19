#include "paintsplash.h"
#include "Class_02666DC8.h"

static s32 func_02666DC8(Class_02666DC8* arg0)
{
    PAINTSPLASH_FUNC(0x02666DC8, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02666DC8, func_02666DC8);
