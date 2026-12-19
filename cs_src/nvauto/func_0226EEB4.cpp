#include "paintsplash.h"
#include "Class_0226FA24.h"

static s32 func_0226EEB4(Class_0226FA24* arg0)
{
    PAINTSPLASH_FUNC(0x0226EEB4, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0226EEB4, func_0226EEB4);
