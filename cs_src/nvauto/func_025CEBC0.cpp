#include "paintsplash.h"
#include "Class_025CEBC0.h"

static void func_025CEBC0(Class_025CEBC0* arg0)
{
    PAINTSPLASH_FUNC(0x025CEBC0, void, arg0);
    if (gabi::call<s32>(0x025D8B7C, gabi::ea(arg0)) == 0) {
        if ((s32)arg0->field_0x72.get() != 0) {
            gabi::call<s32>(0x025CE7E8, gabi::ea(arg0));
            gabi::call<s32>(0x025D9DD4, gabi::ea(arg0));
            return;
        }
        if (gabi::call<s32>(0x025DADC0, gabi::ea(arg0)) == 0 && gabi::call<s32>(0x025DAE1C, gabi::ea(arg0)) == 0 && gabi::load<s32>(arg0->field_0x2C.get() + 0x1DC) == 0) {
            gabi::call<s32>(0x025DA6F8, gabi::ea(arg0));
        }
    }
}

VERIFY(0x025CEBC0, func_025CEBC0);
