#include "paintsplash.h"
#include "Class_0215FB08.h"

static s32 func_0215F714(Class_0215FB08* arg0)
{
    PAINTSPLASH_FUNC(0x0215F714, s32, arg0);
    return (s32)arg0->field_0x57C8.get();
}

VERIFY(0x0215F714, func_0215F714);
