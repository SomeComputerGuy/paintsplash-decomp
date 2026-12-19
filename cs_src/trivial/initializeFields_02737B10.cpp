#include "paintsplash.h"
#include "Class_02737B10.h"

static u32 initializeFields_02737B10(Class_02737B10* self)
{
    PAINTSPLASH_FUNC(0x02737B10, u32, self);
    u32 result = gabi::call<u32>(0x0271EE98, self);
    self->field_0x4C = 8u, self->field_0x50 = 0x10u, self->field_0x58 = 0u, self->field_0x5C = 0u,
    self->field_0x60 = 0u, self->field_0x68 = 0u, self->field_0x6C = 0u, self->field_0x70 = 0u,
    self->field_0x74 = 0u, self->field_0x78 = 0xFFFFFFFFu, self->field_0x7C = 0xFFFFFFFFu,
    self->field_0x80 = 0xFFFFFFFFu, self->field_0x84 = 0xFFFFFFFFu, self->field_0x88 = 0xFFFFFFFFu,
    self->field_0x8C = 0xFFFFFFFFu, self->field_0x90 = 0xFFFFFFFFu, self->field_0x94 = 0xFFFFFFFFu,
    self->field_0x98 = 0u, self->field_0xA0 = 0u, self->field_0xA4 = 0u, self->field_0xA8 = 0u;
    return result;
}

VERIFY(0x02737B10, initializeFields_02737B10);
