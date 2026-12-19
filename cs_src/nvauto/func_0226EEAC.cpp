#include "paintsplash.h"
#include "Class_0226FA24.h"

static s32 func_0226EEAC(Class_0226FA24* arg0)
{
    PAINTSPLASH_FUNC(0x0226EEAC, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x0226EEAC, func_0226EEAC);
