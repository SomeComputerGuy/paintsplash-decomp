#include "paintsplash.h"
#include "Class_10020D80.h"
#include "g_globals.h"

static void storeFields_021AD8F8(Class_10020D80* self)
{
    PAINTSPLASH_FUNC(0x021AD8F8, void, self);
    u32 argument = self->field_0x2DA4;
    Pair32 pair = gabi::call<Pair32>(0x0216B718, g_100B5F4C.get(), argument);
    u32 nextArgument;
    self->field_0x2FD4 = pair.r4, self->field_0x2FD0 = pair.r3, nextArgument = self->field_0x2DA8;
    gabi::call<void>(0x021AD8DC, self, nextArgument);
}

VERIFY(0x021AD8F8, storeFields_021AD8F8);
