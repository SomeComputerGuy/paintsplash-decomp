#include "paintsplash.h"
#include "Class_022F6FC0.h"

static void forwardIfFieldSet_022F6FC0(Class_022F6FC0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F6FC0, void, self, argument);
    if (self == nullptr)
        return;
    gabi::call<void>(0x022F6F48, self->field_0x0.get(), 3u);
    if ((argument & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F6FC0, forwardIfFieldSet_022F6FC0);
