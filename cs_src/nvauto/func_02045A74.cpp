#include "paintsplash.h"
#include "Class_02045A74.h"

static s32 func_02045A74(Class_02045A74* arg0)
{
    PAINTSPLASH_FUNC(0x02045A74, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02045A74, func_02045A74);
