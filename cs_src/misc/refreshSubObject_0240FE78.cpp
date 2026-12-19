#include "paintsplash.h"
#include "Class_0240FE78.h"

static void refreshSubObject_0240FE78(Class_0240FE78* self)
{
    PAINTSPLASH_FUNC(0x0240FE78, void, self);
    if (gabi::call<u32>(0x0240A584, self) != 0) {
        gabi::call<void>(0x0226BF60, self->field_0x310.get());
        gabi::call<void>(0x0240A610, self);
    }
}

VERIFY(0x0240FE78, refreshSubObject_0240FE78);
