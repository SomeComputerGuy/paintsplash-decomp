#include "paintsplash.h"
#include "Class_026489C8.h"

static s32 func_026489C8(Class_026489C8* arg0)
{
    PAINTSPLASH_FUNC(0x026489C8, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x026489C8, func_026489C8);
