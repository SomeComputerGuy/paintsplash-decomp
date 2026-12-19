#include "paintsplash.h"
#include "Class_0262D4C0.h"

static u8 func_0262D9EC(Class_0262D4C0* arg0)
{
    PAINTSPLASH_FUNC(0x0262D9EC, u8, arg0);
    return arg0->field_0x84.get();
}

VERIFY(0x0262D9EC, func_0262D9EC);
