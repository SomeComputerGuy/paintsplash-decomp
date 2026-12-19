#include "paintsplash.h"
#include "Class_022674BC.h"
static void callIfFieldSet_022674BC(Class_022674BC* self)
{
    PAINTSPLASH_FUNC(0x022674BC, void, self);
    if (self->field_0x92C.get() == 0)
        return;
    u32 result = gabi::call<u32>(0x0225E4B0);
    if (result == 0)
        return;
    gabi::call<void>(0x0225891C, self->field_0x92C.get(), result);
}
VERIFY(0x022674BC, callIfFieldSet_022674BC);
