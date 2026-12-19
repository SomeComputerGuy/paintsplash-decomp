#include "paintsplash.h"
#include "Class_026A37D4.h"

static s32 func_026A37CC(Class_026A37D4* arg0)
{
    PAINTSPLASH_FUNC(0x026A37CC, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x026A37CC, func_026A37CC);
