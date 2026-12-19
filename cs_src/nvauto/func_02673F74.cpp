#include "paintsplash.h"
#include "Class_02673F74.h"

static s32 func_02673F74(Class_02673F74* arg0)
{
    PAINTSPLASH_FUNC(0x02673F74, s32, arg0);
    return (s32)arg0->field_0x1C4.get();
}

VERIFY(0x02673F74, func_02673F74);
