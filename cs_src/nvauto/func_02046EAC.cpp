#include "paintsplash.h"
#include "Class_02046EAC.h"

static s32 func_02046EAC(Class_02046EAC* arg0)
{
    PAINTSPLASH_FUNC(0x02046EAC, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02046EAC, func_02046EAC);
