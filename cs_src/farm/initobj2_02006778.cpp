#include "paintsplash.h"
#include "Class_02006778.h"

static void initObj02006778(Class_02006778* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02006778, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x20 = 0x100015FCu;
    gabi::call<void>(0x0200422C, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02006778, initObj02006778);
