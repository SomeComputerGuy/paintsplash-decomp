#include "paintsplash.h"
#include "Class_022DE980.h"

static s32 func_022DE980(Class_022DE980* arg0)
{
    PAINTSPLASH_FUNC(0x022DE980, s32, arg0);
    return (s32)arg0->field_0xC5C.get();
}

VERIFY(0x022DE980, func_022DE980);
