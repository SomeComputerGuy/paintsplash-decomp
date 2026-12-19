#include "paintsplash.h"
#include "Class_022BAC98.h"

static void destroy022BAC98(Class_022BAC98* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022BAC98, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVtable0x7A18 = 0x10030964;
    gabi::call<void>(0x022BABC0, self);
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022BAC98, destroy022BAC98);
