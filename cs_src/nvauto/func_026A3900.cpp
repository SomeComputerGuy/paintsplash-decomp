#include "paintsplash.h"
#include "Class_026A3900.h"

static s32 func_026A3900(Class_026A3900* arg0)
{
    PAINTSPLASH_FUNC(0x026A3900, s32, arg0);
    return (s32)arg0->field_0xC.get();
}

VERIFY(0x026A3900, func_026A3900);
