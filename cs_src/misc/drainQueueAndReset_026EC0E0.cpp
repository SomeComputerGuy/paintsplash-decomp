#include "paintsplash.h"
#include "Class_026EC0E0.h"
#include "g_globals.h"

static u32 drainQueueAndReset_026EC0E0(Class_026EC0E0* self)
{
    PAINTSPLASH_FUNC(0x026EC0E0, u32, self);
    if (self->field_0x38 == 0) {
        return 0u;
    }
    self->field_0x24 = 0x20u; self->field_0x2C = g_100AB88C.get(); self->field_0x20 = 0x10187838u; self->field_0x30 = 0xFFFFFFFFu; self->field_0x28 = g_100AB894.get();
    if (self->field_0x14 != 0) {
        do {
            gabi::call<void>(0x0269660C, gabi::ea(self) + 0x14u, self->field_0x1C.get());
        } while (self->field_0x14 != 0);
    }
    gabi::call<void>(0x026D290C, gabi::ea(self) + 8u);
    self->field_0x34 = 0u; self->field_0x38 = 0u;
    return 1u;
}

VERIFY(0x026EC0E0, drainQueueAndReset_026EC0E0);
