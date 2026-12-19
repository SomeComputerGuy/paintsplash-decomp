#include "paintsplash.h"
#include "Class_022C51C0.h"

static u8 func_022C51C0(Class_022C51C0* arg0)
{
    PAINTSPLASH_FUNC(0x022C51C0, u8, arg0);
    return arg0->field_0x980.get();
}

VERIFY(0x022C51C0, func_022C51C0);
