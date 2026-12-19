#include "paintsplash.h"
#include "Class_0223273C.h"
#include "g_globals.h"

static void drainOwnerQueues_022327B8(Class_0223273C* self)
{
    PAINTSPLASH_FUNC(0x022327B8, void, self);
    while (self->field_0xC0 != 0u) {
        gabi::call<u32>(0x02230094, g_100B5F28.get(), self->field_0xC4.get());
    }
    while (self->field_0xCC != 0u) {
        gabi::call<u32>(0x022303E4, g_100B5F28.get(), self->field_0xD0.get() - 0x70u);
    }
}

VERIFY(0x022327B8, drainOwnerQueues_022327B8);
