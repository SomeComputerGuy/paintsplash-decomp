#include "paintsplash.h"
#include "Class_022F1DBC.h"

static u16 func_022F1DBC(Class_022F1DBC* arg0)
{
    PAINTSPLASH_FUNC(0x022F1DBC, u16, arg0);
    return arg0->field_0x44.get();
}

VERIFY(0x022F1DBC, func_022F1DBC);
