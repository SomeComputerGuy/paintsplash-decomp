#include "paintsplash.h"
#include "Class_023BA584.h"

static s32 func_023BA584(Class_023BA584* arg0)
{
    PAINTSPLASH_FUNC(0x023BA584, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x023BA584, func_023BA584);
