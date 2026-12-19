#include "paintsplash.h"
#include "Class_02258F08.h"

static s32 func_02258F08(Class_02258F08* arg0)
{
    PAINTSPLASH_FUNC(0x02258F08, s32, arg0);
    return (s32)arg0->field_0x1C.get();
}

VERIFY(0x02258F08, func_02258F08);
