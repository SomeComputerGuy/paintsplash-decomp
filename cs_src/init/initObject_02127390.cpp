#include "paintsplash.h"
#include "Class_02127390.h"
#include "g_globals.h"

static void initObject_02127390(Class_02127390* self)
{
    PAINTSPLASH_FUNC(0x02127390, void, self);
    self->field_0xF8 = 13u, self->field_0x110 = g_10016C2C.get(), self->field_0x118 = 0u, self->field_0x11C = 0u, self->field_0x128 = 0u, self->field_0x12C = 0u, self->field_0x328 = 1u, self->field_0x138 = 0u, self->field_0x13C = 0u, self->field_0x32C = 0u, self->field_0x329 = 0u, self->field_0x32D = 0u;
}

VERIFY(0x02127390, initObject_02127390);
