#include "paintsplash.h"
#include "Class_02117738.h"

static void process02117738(Class_02117738* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02117738, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x268 = 0x1001635Cu;
    gabi::call<void>(0x021175BC, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02117738, process02117738);
