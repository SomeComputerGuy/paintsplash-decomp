#include "paintsplash.h"
#include "Class_02673128.h"

static u8 func_02673128(Class_02673128* arg0)
{
    PAINTSPLASH_FUNC(0x02673128, u8, arg0);
    return arg0->field_0x4.get();
}

VERIFY(0x02673128, func_02673128);
