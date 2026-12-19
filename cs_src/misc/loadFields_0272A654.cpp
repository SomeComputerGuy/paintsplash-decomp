#include "paintsplash.h"
#include "Class_0272A654.h"

static Pair32 loadFields_0272A654(Class_0272A654* self)
{
    PAINTSPLASH_FUNC(0x0272A654, Pair32, self);
    return Pair32{self->field_0x98, self->field_0x9C};
}

VERIFY(0x0272A654, loadFields_0272A654);
