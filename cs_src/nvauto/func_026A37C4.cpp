#include "paintsplash.h"
#include "Class_026A37D4.h"

static s32 func_026A37C4(Class_026A37D4* arg0)
{
    PAINTSPLASH_FUNC(0x026A37C4, s32, arg0);
    return (s32)arg0->field_0x24.get();
}

VERIFY(0x026A37C4, func_026A37C4);
