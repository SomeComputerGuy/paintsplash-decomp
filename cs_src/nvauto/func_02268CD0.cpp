#include "paintsplash.h"
#include "Class_02268CD8.h"

static s32 func_02268CD0(Class_02268CD8* arg0)
{
    PAINTSPLASH_FUNC(0x02268CD0, s32, arg0);
    return (s32)arg0->field_0x654.get();
}

VERIFY(0x02268CD0, func_02268CD0);
