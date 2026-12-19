#include "paintsplash.h"
#include "Class_1000DF28.h"

static void prepareObject_020AF868(Class_1000DF28* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020AF868, void, self, argument);
    if (self->field_0x124.get() != 0) gabi::call<void>(0x020AD528, self);
    gabi::call<void>(0x020AF3CC, self, argument);
}

VERIFY(0x020AF868, prepareObject_020AF868);
