#include "paintsplash.h"
#include "Class_0225910C.h"
#include "g_globals.h"

static void initFields_0225910C(Class_0225910C* self)
{
    PAINTSPLASH_FUNC(0x0225910C, void, self);
    self->field_0x8 = 0u, self->field_0x58 = g_1002A3D4.get(), self->field_0x4 = 0u;
}

VERIFY(0x0225910C, initFields_0225910C);
