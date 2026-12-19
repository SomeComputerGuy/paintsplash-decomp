#include "paintsplash.h"
#include "Class_020EAF34.h"

static void func020EAF34(Class_020EAF34* self, u32 argument2, u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x020EAF34, void, self, argument2, argument3, argument4);
    if (argument4 == 0)
        return;
    if (argument2 == 0)
        return;
    if (argument3 == 0)
        return;
    u32 firstValue = gabi::load<u32>(argument4 + 0xB4u);
    if (firstValue != 0) {
        gabi::call<void>(0x020E873Cu, gabi::ea(self), argument2, argument3, firstValue);
        return;
    }
    u32 secondValue = gabi::load<u32>(argument4 + 0xB0u);
    if (secondValue != 0)
        gabi::call<void>(0x020E8494u, gabi::ea(self), argument2, secondValue);
    u32 vtable = self->field_0x0.get();
    u32 function = gabi::load<u32>(vtable + 0x21Cu);
    gabi::call_ptr<void>(function, gabi::ea(self), argument2, argument3, argument4);
}

VERIFY(0x020EAF34, func020EAF34);
