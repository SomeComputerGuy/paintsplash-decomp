#include "paintsplash.h"
#include "Class_100012E8.h"

static void destroyLinked_02004030(Class_100012E8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02004030, void, self, argument);
    if (self == nullptr) {
        return;
    }
    self->field_0x4 = 0x100012E8u;
    gabi::call<void>(0x024140A0, self->field_0x8.get());
    gabi::call<void>(0x024140A0, self->field_0x10.get());
    gabi::call<void>(0x024140A0, self->field_0x14.get());
    if ((argument & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02004030, destroyLinked_02004030);
