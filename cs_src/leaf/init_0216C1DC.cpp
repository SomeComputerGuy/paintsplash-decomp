#include "paintsplash.h"
#include "Class_0216C1DC.h"
#include "g_globals.h"

static void init0216C1DC(Class_0216C1DC* self)
{
    PAINTSPLASH_FUNC(0x0216C1DC, void, self);
    if (self->field_0x471.get() != 0u) {
        gabi::call<void>(0x0216BDC0u, self, g_100B5F54.get() + 0x10u);
        gabi::call<void>(0x0216A630u, self->field_0x448.get());
    }
    self->field_0x46F = 1;
}

VERIFY(0x0216C1DC, init0216C1DC);
