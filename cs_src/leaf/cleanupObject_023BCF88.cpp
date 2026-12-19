#include "paintsplash.h"
#include "Class_023BCF88.h"

static void cleanupObject_023BCF88(Class_023BCF88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BCF88, void, self, flags);
    if (self != nullptr) {
        if (gabi::ea(&self->field_0xC)) {
            gabi::call<void>(0x024140A0, self->field_0xC.get());
        }
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x023BCF88, cleanupObject_023BCF88);
