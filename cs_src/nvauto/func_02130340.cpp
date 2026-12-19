#include "paintsplash.h"
#include "Class_02130340.h"

static u8 func_02130340(Class_02130340* arg0)
{
    PAINTSPLASH_FUNC(0x02130340, u8, arg0);
    return arg0->field_0x1.get();
}

VERIFY(0x02130340, func_02130340);
