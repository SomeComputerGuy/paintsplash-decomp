#include "paintsplash.h"
#include "Class_02674F58.h"

static s32 func_02674D70(Class_02674F58* arg0)
{
    PAINTSPLASH_FUNC(0x02674D70, s32, arg0);
    return (s32)arg0->field_0x1CC.get();
}

VERIFY(0x02674D70, func_02674D70);
