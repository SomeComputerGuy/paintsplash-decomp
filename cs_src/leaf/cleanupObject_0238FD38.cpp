#include "paintsplash.h"
#include "Class_0238FD38.h"

static void cleanupObject_0238FD38(Class_0238FD38* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0238FD38, void, self, flags);
    if (self != nullptr) {
        if (gabi::ea(&self->field_0xC)) {
            gabi::call<void>(0x024140A0, self->field_0xC.get());
        }
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0238FD38, cleanupObject_0238FD38);
