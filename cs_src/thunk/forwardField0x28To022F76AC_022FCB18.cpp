#include "paintsplash.h"

struct Inner022FCB18 {
    u8 _opaque;
};

struct Obj022FCB18 {
    u8 _pad0x28[0x28];
    gptr<Inner022FCB18> mField0x28;
};

PAINTSPLASH_OFFSET(Obj022FCB18, mField0x28, 0x28);

static void forwardField0x28To022F76AC_022FCB18(Obj022FCB18* self)
{
    PAINTSPLASH_FUNC(0x022FCB18, void, self);
    Inner022FCB18* inner = self->mField0x28.get();
    if (!inner) return;
    gabi::call<void>(0x022F76AC, inner);
}

VERIFY(0x022FCB18, forwardField0x28To022F76AC_022FCB18);
