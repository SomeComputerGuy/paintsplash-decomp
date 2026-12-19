#include "paintsplash.h"
#include "Class_0231BFE8.h"

static void storeFieldsAndCall02267E18IfPresent_0231BFE8(Class_0231BFE8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231BFE8, void, self, value);
    self->field_0xCE4 = value;
    {
        self->field_0xCEC = 1u;
    }
    if (gabi::call<u32>(0x0225C8F0, self) == 0u) return;
    gabi::call<void>(0x02267E18, self);
}

VERIFY(0x0231BFE8, storeFieldsAndCall02267E18IfPresent_0231BFE8);
