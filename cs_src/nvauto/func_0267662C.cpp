#include "paintsplash.h"
#include "Class_0267662C.h"

static u8 func_0267662C(Class_0267662C* arg0)
{
    PAINTSPLASH_FUNC(0x0267662C, u8, arg0);
    return arg0->field_0x31.get();
}

VERIFY(0x0267662C, func_0267662C);
