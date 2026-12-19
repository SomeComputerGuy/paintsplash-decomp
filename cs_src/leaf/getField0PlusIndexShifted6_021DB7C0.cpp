#include "paintsplash.h"
#include "Class_023DBD18.h"

static u32 getField0PlusIndexShifted6_021DB7C0(Class_023DBD18* self, u32 index, u32 unused)
{
    PAINTSPLASH_FUNC(0x021DB7C0, u32, self, index, unused);
    return self->field_0x0 + (index << 6u);
}

VERIFY(0x021DB7C0, getField0PlusIndexShifted6_021DB7C0);
