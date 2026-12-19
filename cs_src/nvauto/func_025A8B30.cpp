#include "paintsplash.h"
#include "Class_025A8B30.h"

static void func_025A8B30(Class_025A8B30* arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A8B30, void, arg0, farg0, farg1, farg2);
    gabi::store<f32>(arg0->field_0x4.get() + 0x50, farg0);
    gabi::store<f32>(arg0->field_0x4.get() + 0x54, farg1);
    gabi::store<f32>(arg0->field_0x4.get() + 0x58, farg2);
}

VERIFY(0x025A8B30, func_025A8B30);
