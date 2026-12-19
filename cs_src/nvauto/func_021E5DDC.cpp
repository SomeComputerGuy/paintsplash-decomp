#include "paintsplash.h"
#include "Class_021E7B88.h"

static u8 func_021E5DDC(Class_021E7B88* arg0)
{
    PAINTSPLASH_FUNC(0x021E5DDC, u8, arg0);
    return arg0->field_0x5C.get();
}

VERIFY(0x021E5DDC, func_021E5DDC);
