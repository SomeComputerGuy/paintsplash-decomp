#include "paintsplash.h"
#include "Class_02478E88.h"

static s32 func_02478E88(Class_02478E88* arg0)
{
    PAINTSPLASH_FUNC(0x02478E88, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02478E88, func_02478E88);
