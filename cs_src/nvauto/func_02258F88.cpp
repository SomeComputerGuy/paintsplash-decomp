#include "paintsplash.h"
#include "Class_02258F88.h"

static s32 func_02258F88(Class_02258F88* arg0)
{
    PAINTSPLASH_FUNC(0x02258F88, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x02258F88, func_02258F88);
