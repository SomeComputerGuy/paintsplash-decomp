#include "paintsplash.h"
#include "Class_021A2C78.h"

static void clearFlag_021A2C78(Class_021A2C78* self)
{
    PAINTSPLASH_FUNC(0x021A2C78, void, self);
    self->field_0x9 = 0;
}

VERIFY(0x021A2C78, clearFlag_021A2C78);
