#include "paintsplash.h"
#include "Class_02134D70.h"

static s32 func_02134D70(Class_02134D70* arg0)
{
    PAINTSPLASH_FUNC(0x02134D70, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02134D70, func_02134D70);
