#include "paintsplash.h"
#include "Class_02398D30.h"

static s32 func_02398D30(Class_02398D30* arg0)
{
    PAINTSPLASH_FUNC(0x02398D30, s32, arg0);
    return (s32)arg0->field_0xCC.get();
}

VERIFY(0x02398D30, func_02398D30);
