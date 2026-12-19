#include "paintsplash.h"
#include "Class_02263F30.h"

static u8 func_02263F30(Class_02263F30* arg0)
{
    PAINTSPLASH_FUNC(0x02263F30, u8, arg0);
    return arg0->field_0x678.get();
}

VERIFY(0x02263F30, func_02263F30);
