#include "paintsplash.h"
#include "Class_025EC824.h"
#include "g_globals.h"

static void destroy025EC824(Class_025EC824* self)
{
    PAINTSPLASH_FUNC(0x025EC824, void, self);
    gabi::call<void>(0x025EC7E8u, self->field_0x1A24.get()); u32 field0x8 = self->field_0x8;
    if (field0x8 != 0u) {
        gabi::call<void>(0x0262D82Cu, self->field_0x0.get(), field0x8); gabi::call<void>(0x02377884u, self->field_0x8.get()); self->field_0x8 = 0;
    }
    if (self->field_0x4.get() != 0u) {
        u32 func = gabi::load<u32>(gabi::load<u32>(self->field_0x4.get() + 0x2B4u) + 0x34u);
        if (field0x8 == 0u) { gabi::call_ptr<void>(func, self->field_0x4.get(), field0x8); } else { gabi::call_ptr<void>(func, self->field_0x4.get()); }
        self->field_0x4 = 0;
    }
    if (self->field_0x0.get() != 0u) {
        gabi::call<void>(0x0262E920u, g_100B5F74.get(), self->field_0x0.get()); self->field_0x0 = 0;
    }
    self->field_0x10 = 0; self->field_0x190C = 0; self->field_0x1910 = 14;
}

VERIFY(0x025EC824, destroy025EC824);
