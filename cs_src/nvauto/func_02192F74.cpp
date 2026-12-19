#include "paintsplash.h"
#include "Class_02192F74.h"

static s32 func_02192F74(Class_02192F74* arg0)
{
    PAINTSPLASH_FUNC(0x02192F74, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02192F74, func_02192F74);
