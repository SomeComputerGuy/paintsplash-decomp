#include "paintsplash.h"
#include "Class_021671DC.h"

static u8 func_021671DC(Class_021671DC* arg0)
{
    PAINTSPLASH_FUNC(0x021671DC, u8, arg0);
    return arg0->field_0x58C8.get();
}

VERIFY(0x021671DC, func_021671DC);
