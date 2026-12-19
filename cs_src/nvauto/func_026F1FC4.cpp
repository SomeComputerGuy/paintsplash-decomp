#include "paintsplash.h"
#include "Class_026F1FC4.h"

static s32 func_026F1FC4(Class_026F1FC4* arg0)
{
    PAINTSPLASH_FUNC(0x026F1FC4, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x026F1FC4, func_026F1FC4);
