#include "paintsplash.h"
#include "Class_022F51D0.h"

static void callThenStore022F51D0(Class_022F51D0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F51D0, void, self, argument);
    gabi::call<void>(0x022F4F68, self);
    self->field_0x48 = argument;
}

VERIFY(0x022F51D0, callThenStore022F51D0);
