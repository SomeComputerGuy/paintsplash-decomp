#include "paintsplash.h"
#include "Class_1003F37C.h"

static u16 func_023AFE84(Class_1003F37C* arg0)
{
    PAINTSPLASH_FUNC(0x023AFE84, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x023AFE84, func_023AFE84);
