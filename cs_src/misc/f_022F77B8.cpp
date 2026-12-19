#include "paintsplash.h"
#include "Class_022F77B8.h"

static void destroy022F77B8(Class_022F77B8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F77B8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVtable0x18 = 0x10035054;
    gabi::call<void>(0x022F76AC, self);
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022F77B8, destroy022F77B8);
