#include "paintsplash.h"
#include "Class_02345E30.h"

static void clearFields_02345E00(Class_02345E30* self)
{
    PAINTSPLASH_FUNC(0x02345E00, void, self);
    self->field_0x0 = 0u, self->field_0x4 = 0u, self->field_0x8 = 0u, self->field_0xC = 0u,
    self->field_0x10 = 0u, self->field_0x14 = 0u, self->field_0x18 = 0u, self->field_0x1C = 0u,
    self->field_0x20 = 0u, self->field_0x24 = 0u;
}

VERIFY(0x02345E00, clearFields_02345E00);
