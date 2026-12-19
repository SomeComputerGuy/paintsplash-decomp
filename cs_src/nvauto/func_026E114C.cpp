#include "paintsplash.h"
#include "Class_026E114C.h"

static s32 func_026E114C(Class_026E114C* arg0)
{
    PAINTSPLASH_FUNC(0x026E114C, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x026E114C, func_026E114C);
