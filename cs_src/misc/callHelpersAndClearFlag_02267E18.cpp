#include "paintsplash.h"
#include "Class_02267E18.h"

static void callHelpersAndClearFlag_02267E18(Class_02267E18* self)
{
    PAINTSPLASH_FUNC(0x02267E18, void, self);
    gabi::call<void>(0x02259B8Cu, self->field_0x944.get(), gabi::ea(self) + 0x67Cu);
    self->field_0x538 = self->field_0x538.get() & 0xFFFFFFEFu;
    gabi::call<void>(0x02260238u, self);
}

VERIFY(0x02267E18, callHelpersAndClearFlag_02267E18);
