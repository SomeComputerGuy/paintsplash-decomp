#include "paintsplash.h"
#include "Class_02379830.h"

static s32 func_02379F54(Class_02379830* arg0)
{
    PAINTSPLASH_FUNC(0x02379F54, s32, arg0);
    return (s32)arg0->field_0x70.get();
}

VERIFY(0x02379F54, func_02379F54);
