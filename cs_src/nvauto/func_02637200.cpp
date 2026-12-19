#include "paintsplash.h"
#include "Class_1009262C.h"

static s32 func_02637200(Class_1009262C* arg0)
{
    PAINTSPLASH_FUNC(0x02637200, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x02637200, func_02637200);
