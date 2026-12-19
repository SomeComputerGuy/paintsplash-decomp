#include "paintsplash.h"
#include "Class_025A07DC.h"

static void func_025A07DC(Class_025A07DC* arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A07DC, void, arg0, farg0, farg1, farg2);
    gabi::store<f32>(arg0->field_0x4.get() + 0x50, farg0);
    gabi::store<f32>(arg0->field_0x4.get() + 0x54, farg1);
    gabi::store<f32>(arg0->field_0x4.get() + 0x58, farg2);
}

VERIFY(0x025A07DC, func_025A07DC);
