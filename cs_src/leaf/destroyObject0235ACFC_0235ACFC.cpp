#include "paintsplash.h"
#include "Class_0235ACFC.h"

static void destroyObject0235ACFC(Class_0235ACFC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235ACFC, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0235AC80, (self->mVtable0x38 = 0x1003989Cu, self));
    gabi::call<void>(0x02374584, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0235ACFC, destroyObject0235ACFC);
