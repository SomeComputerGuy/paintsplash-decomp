#include "paintsplash.h"
#include "Class_02045F8C.h"

static s32 func_02045F8C(Class_02045F8C* arg0)
{
    PAINTSPLASH_FUNC(0x02045F8C, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02045F8C, func_02045F8C);
