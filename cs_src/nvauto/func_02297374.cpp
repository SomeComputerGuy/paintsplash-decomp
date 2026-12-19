#include "paintsplash.h"
#include "Class_02297374.h"

static u8 func_02297374(Class_02297374* arg0)
{
    PAINTSPLASH_FUNC(0x02297374, u8, arg0);
    return arg0->field_0xB5.get();
}

VERIFY(0x02297374, func_02297374);
