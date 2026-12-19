#include "paintsplash.h"
#include "Class_0214E5A0.h"

static s32 func_0214E4D0(Class_0214E5A0* arg0)
{
    PAINTSPLASH_FUNC(0x0214E4D0, s32, arg0);
    return (s32)arg0->field_0x2EC.get();
}

VERIFY(0x0214E4D0, func_0214E4D0);
