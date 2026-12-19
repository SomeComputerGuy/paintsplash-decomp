#include "paintsplash.h"
#include "Class_025E8D84.h"

static void clearTailFields_025E8D84(Class_025E8D84* self)
{
    PAINTSPLASH_FUNC(0x025E8D84, void, self);
    self->field_0xF8 = 0u, self->field_0xFC = 0u, self->field_0x100 = 0u;
}

VERIFY(0x025E8D84, clearTailFields_025E8D84);
