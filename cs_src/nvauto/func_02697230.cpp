#include "paintsplash.h"
#include "Class_02697230.h"

static u8 func_02697230(Class_02697230* arg0)
{
    PAINTSPLASH_FUNC(0x02697230, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x02697230, func_02697230);
