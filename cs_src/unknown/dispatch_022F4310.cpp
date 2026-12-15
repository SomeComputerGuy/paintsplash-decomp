#include "paintsplash.h"

struct Target022F4310 {
    u8 _opaque;
};

struct Obj022F4310 {
    gptr<Target022F4310> mField0x0;
};

PAINTSPLASH_OFFSET(Obj022F4310, mField0x0, 0x0);

static void dispatch_022F4310(Obj022F4310* self)
{
    PAINTSPLASH_FUNC(0x022F4310, void, self);
    Target022F4310* field = self->mField0x0.get();
    if (field == nullptr) {
        return;
    }
    if (gabi::call<u32>(0x022F1870, field) == 0) {
        return;
    }
    gabi::call<void>(0x022F3264, self, 5u);
}

VERIFY(0x022F4310, dispatch_022F4310);
