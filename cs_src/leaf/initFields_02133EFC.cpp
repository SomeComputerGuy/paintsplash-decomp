#include "paintsplash.h"
#include "Class_021AC5C4.h"
#include "g_globals.h"

static void initFields_02133EFC(Class_021AC5C4* self)
{
    PAINTSPLASH_FUNC(0x02133EFC, void, self);
    f32 value = g_10017B78.get();
    self->field_0x1B8 = self->field_0x130, self->field_0x1BC = value, self->field_0x15C = value, self->field_0x1B4 = value, self->field_0x154 = value, self->field_0x158 = value, self->field_0x120 = self->field_0x120 & 0xFFFFFE9Fu;
}

VERIFY(0x02133EFC, initFields_02133EFC);
