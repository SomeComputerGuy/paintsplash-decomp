#include "paintsplash.h"
#include "Class_02124814.h"

static u8 func_02124814(Class_02124814* arg0)
{
    PAINTSPLASH_FUNC(0x02124814, u8, arg0);
    return arg0->field_0x43.get();
}

VERIFY(0x02124814, func_02124814);
