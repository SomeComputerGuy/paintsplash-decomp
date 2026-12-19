#include "paintsplash.h"
#include "Class_02607140.h"

static void callVirtual3CThenInit10_02607140(Class_02607140* self)
{
    PAINTSPLASH_FUNC(0x02607140, void, self);
    u32 inner = self->field_0x8;
    u32 fn = gabi::load<u32>(inner + 0x3Cu);
    gabi::call_ptr<void>(fn, gabi::ea(self));
    gabi::call<void>(0x02630AE4u, gabi::ea(self) + 0x10u);
}

VERIFY(0x02607140, callVirtual3CThenInit10_02607140);
