#include "paintsplash.h"
#include "Class_0266D298.h"

static u32 linkedOrSelf0266D298(Class_0266D298* self)
{
    PAINTSPLASH_FUNC(0x0266D298, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x0266D298, linkedOrSelf0266D298);
