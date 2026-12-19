#include "paintsplash.h"
#include "Class_026D49D0.h"

static s32 func_026D49D0(Class_026D49D0* arg0)
{
    PAINTSPLASH_FUNC(0x026D49D0, s32, arg0);
    return (s32)arg0->field_0x8C.get();
}

VERIFY(0x026D49D0, func_026D49D0);
