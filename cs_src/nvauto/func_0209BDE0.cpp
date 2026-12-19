#include "paintsplash.h"
#include "Class_0209BDE0.h"

static s32 func_0209BDE0(Class_0209BDE0* arg0)
{
    PAINTSPLASH_FUNC(0x0209BDE0, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0209BDE0, func_0209BDE0);
