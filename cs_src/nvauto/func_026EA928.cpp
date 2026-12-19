#include "paintsplash.h"
#include "Class_026EA928.h"

static s32 func_026EA928(Class_026EA928* arg0)
{
    PAINTSPLASH_FUNC(0x026EA928, s32, arg0);
    return (s32)arg0->field_0x88.get();
}

VERIFY(0x026EA928, func_026EA928);
