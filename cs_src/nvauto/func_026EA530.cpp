#include "paintsplash.h"
#include "Class_026EA530.h"

static s32 func_026EA530(Class_026EA530* arg0)
{
    PAINTSPLASH_FUNC(0x026EA530, s32, arg0);
    return (s32)arg0->field_0x94.get();
}

VERIFY(0x026EA530, func_026EA530);
