#include "paintsplash.h"
#include "Class_0231BCC0.h"

static u8 func_0231BCC0(Class_0231BCC0* arg0)
{
    PAINTSPLASH_FUNC(0x0231BCC0, u8, arg0);
    return arg0->field_0xCB0.get();
}

VERIFY(0x0231BCC0, func_0231BCC0);
