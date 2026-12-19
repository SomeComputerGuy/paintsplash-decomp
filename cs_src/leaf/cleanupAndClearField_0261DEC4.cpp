#include "paintsplash.h"
#include "Class_0261E2AC.h"
#include "g_globals.h"

static void cleanupAndClearField_0261DEC4(Class_0261E2AC* self)
{
    PAINTSPLASH_FUNC(0x0261DEC4, void, self);
    gabi::call<void>(0x0262F958, (u32)self->field_0x4);
    if (self->field_0x0 == 0u) {
        return;
    }
    gabi::call<void>(0x0262E920, g_100B5F74.get(), (u32)self->field_0x0);
    self->field_0x0 = 0u;
}

VERIFY(0x0261DEC4, cleanupAndClearField_0261DEC4);
