#include "paintsplash.h"
#include "Class_100876C8.h"

static void callLinkedObjectIfSet_025A5DF4(Class_100876C8* self)
{
    PAINTSPLASH_FUNC(0x025A5DF4, void, self);
    u32 linked = self->field_0x4;
    if (linked == 0) return;
    gabi::call<void>(0x025C0950, linked, self);
}

VERIFY(0x025A5DF4, callLinkedObjectIfSet_025A5DF4);
