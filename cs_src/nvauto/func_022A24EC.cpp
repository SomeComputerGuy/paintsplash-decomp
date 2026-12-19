#include "paintsplash.h"
#include "Class_022A24EC.h"

static u8 func_022A24EC(Class_022A24EC* arg0)
{
    PAINTSPLASH_FUNC(0x022A24EC, u8, arg0);
    return arg0->field_0x21.get();
}

VERIFY(0x022A24EC, func_022A24EC);
