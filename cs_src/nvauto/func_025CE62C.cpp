#include "paintsplash.h"
#include "Class_025CE62C.h"

static void func_025CE62C(Class_025CE62C* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025CE62C, void, arg0, farg0);
    if (gabi::call<s32>(0x025D8B7C, gabi::ea(arg0)) == 0) {
        if ((s32)arg0->field_0x72.get() != 0) {
            gabi::call<s32>(0x025CE1D8, gabi::ea(arg0), farg0);
            gabi::call<s32>(0x025D9DD4, gabi::ea(arg0));
            return;
        }
        if (gabi::call<s32>(0x025DADC0, gabi::ea(arg0)) == 0 && gabi::call<s32>(0x025DAE1C, gabi::ea(arg0)) == 0 && gabi::load<s32>(arg0->field_0x2C.get() + 0x1DC) == 0) {
            gabi::call<s32>(0x025DA600, gabi::ea(arg0), farg0);
        }
    }
}

VERIFY(0x025CE62C, func_025CE62C);
