#include "paintsplash.h"
#include "Class_02269A1C.h"

static s32 func_02269A1C(Class_02269A1C* arg0)
{
    PAINTSPLASH_FUNC(0x02269A1C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02269A1C, func_02269A1C);
