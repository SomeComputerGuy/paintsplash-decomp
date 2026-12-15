#include "paintsplash.h"

struct Target022F42C4 {
    u8 _opaque;
};

struct Obj022F42C4 {
    gptr<Target022F42C4> mField0x0;
};

PAINTSPLASH_OFFSET(Obj022F42C4, mField0x0, 0x0);

static void dispatch_022F42C4(Obj022F42C4* self)
{
    PAINTSPLASH_FUNC(0x022F42C4, void, self);
    Target022F42C4* field = self->mField0x0.get();
    if (field == nullptr) {
        return;
    }
    if (gabi::call<u32>(0x022F1870, field) == 0) {
        return;
    }
    gabi::call<void>(0x022F3264, self, 0u);
}

VERIFY(0x022F42C4, dispatch_022F42C4);
