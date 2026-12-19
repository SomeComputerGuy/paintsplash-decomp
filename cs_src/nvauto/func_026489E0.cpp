#include "paintsplash.h"
#include "Class_026489E0.h"

static s32 func_026489E0(Class_026489E0* arg0)
{
    PAINTSPLASH_FUNC(0x026489E0, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x026489E0, func_026489E0);
