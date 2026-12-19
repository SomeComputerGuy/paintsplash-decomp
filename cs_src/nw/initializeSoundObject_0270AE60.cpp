#include "paintsplash.h"
#include "Class_0270AE60.h"

static void initializeSoundObject_0270AE60(Class_0270AE60* self)
{
    PAINTSPLASH_FUNC(0x0270AE60, void, self);
    u32 carried = 0;
    carried += 1; self->field_0x14 = carried ^ 1u;
    carried += 1; self->field_0x20 = carried ^ 2u;
    carried += 1; self->field_0x4 = carried ^ 3u;
    carried += 1; self->field_0x10 = carried ^ 4u;
    carried += 1; self->field_0x8 = carried ^ 5u;
    carried += 1; self->field_0x24 = carried ^ 6u;
    carried += 1; self->field_0x28 = carried ^ 7u;
    carried += 1; self->field_0x1C = carried ^ 8u;
    carried += 1; self->field_0xC = carried ^ 9u;
    carried += 1; self->field_0x5 = carried ^ 10u;
    carried += 1; self->field_0x0 = carried ^ 11u;
    carried += 1; self->field_0x18 = carried ^ 12u;
}

VERIFY(0x0270AE60, initializeSoundObject_0270AE60);
