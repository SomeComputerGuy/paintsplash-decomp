#include "paintsplash.h"
#include "Class_026E9E4C.h"

static s32 func_026E9E4C(Class_026E9E4C* arg0)
{
    PAINTSPLASH_FUNC(0x026E9E4C, s32, arg0);
    return (s32)arg0->field_0x4C8.get();
}

VERIFY(0x026E9E4C, func_026E9E4C);
