#include "paintsplash.h"
#include "Class_022A4F28.h"

static u8 func_022A4F28(Class_022A4F28* arg0)
{
    PAINTSPLASH_FUNC(0x022A4F28, u8, arg0);
    return arg0->field_0x1A.get();
}

VERIFY(0x022A4F28, func_022A4F28);
