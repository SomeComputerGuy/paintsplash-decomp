#include "paintsplash.h"
#include "Class_026EAC30.h"

static s32 func_026EAC30(Class_026EAC30* arg0)
{
    PAINTSPLASH_FUNC(0x026EAC30, s32, arg0);
    return (s32)arg0->field_0x18.get();
}

VERIFY(0x026EAC30, func_026EAC30);
