#include "paintsplash.h"
#include "Class_026EAC38.h"

static s32 func_026EAC38(Class_026EAC38* arg0)
{
    PAINTSPLASH_FUNC(0x026EAC38, s32, arg0);
    return (s32)arg0->field_0x14.get();
}

VERIFY(0x026EAC38, func_026EAC38);
