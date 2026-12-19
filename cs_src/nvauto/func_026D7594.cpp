#include "paintsplash.h"
#include "Class_026D9FFC.h"

static s32 func_026D7594(Class_026D9FFC* arg0)
{
    PAINTSPLASH_FUNC(0x026D7594, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x026D7594, func_026D7594);
