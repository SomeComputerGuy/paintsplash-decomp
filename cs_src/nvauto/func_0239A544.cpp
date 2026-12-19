#include "paintsplash.h"
#include "Class_0239A544.h"

static s32 func_0239A544(Class_0239A544* arg0)
{
    PAINTSPLASH_FUNC(0x0239A544, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x0239A544, func_0239A544);
