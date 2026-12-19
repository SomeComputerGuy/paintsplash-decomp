#include "paintsplash.h"
#include "Class_0214532C.h"
#include "g_globals.h"

static f32 func_0214532C(Class_0214532C* arg0)
{
    PAINTSPLASH_FUNC(0x0214532C, f32, arg0);
    return (f32)(f64)(s32)arg0->field_0x1264.get() * g_100198B8.get() / (f32)(f64)(s32)arg0->field_0x1214.get();
}

VERIFY(0x0214532C, func_0214532C);
