#include "paintsplash.h"
#include "Class_02278CAC.h"

static s32 func_02278CAC(Class_02278CAC* arg0)
{
    PAINTSPLASH_FUNC(0x02278CAC, s32, arg0);
    return (s32)arg0->field_0x44.get();
}

VERIFY(0x02278CAC, func_02278CAC);
