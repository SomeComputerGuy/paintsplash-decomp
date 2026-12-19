#include "paintsplash.h"
#include "Class_022F2A68.h"

static void func_022F2A68(Class_022F2A68* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022F2A68, void, arg0, farg0);
    arg0->field_0x50 = farg0;
}

VERIFY(0x022F2A68, func_022F2A68);
