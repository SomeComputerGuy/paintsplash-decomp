#include "paintsplash.h"
#include "Class_021503B4.h"

static void clearField0x300Flag(Class_021503B4* self)
{
    PAINTSPLASH_FUNC(0x021503B4, void, self);
    self->field_0x300 = 0;
}
VERIFY(0x021503B4, clearField0x300Flag);
