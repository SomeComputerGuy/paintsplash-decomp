#include "paintsplash.h"
#include "Class_025EDF60.h"

static s16 func_025EDF60(Class_025EDF60* arg0)
{
    PAINTSPLASH_FUNC(0x025EDF60, s16, arg0);
    return arg0->field_0x4CA.get();
}

VERIFY(0x025EDF60, func_025EDF60);
