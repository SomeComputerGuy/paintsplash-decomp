#include "paintsplash.h"
#include "Class_0212A9DC.h"
#include "g_globals.h"

static void initObject_0212A9DC(Class_0212A9DC* self)
{
    PAINTSPLASH_FUNC(0x0212A9DC, void, self);
    self->field_0xF8 = 2u, self->field_0x110 = g_10016C2C.get(), self->field_0x118 = 0u, self->field_0x11C = 0u, self->field_0x128 = 0u, self->field_0x12C = 0u, self->field_0x328 = 1u, self->field_0x138 = 0u, self->field_0x13C = 0u, self->field_0x32C = 0u, self->field_0x329 = 0u, self->field_0x32D = 0u;
}

VERIFY(0x0212A9DC, initObject_0212A9DC);
