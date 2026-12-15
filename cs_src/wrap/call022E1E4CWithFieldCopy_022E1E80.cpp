#include "paintsplash.h"

struct Holder022E1E80 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder022E1E80, mField0x0, 0x0);

static u32 call022E1E4CWithFieldCopy_022E1E80(Holder022E1E80* self)
{
    PAINTSPLASH_FUNC(0x022E1E80, u32, self);
    gabi::Local<Holder022E1E80> local;
    local->mField0x0 = self->mField0x0.get();
    return gabi::call<u32>(0x022E1E4C, local.get());
}

VERIFY(0x022E1E80, call022E1E4CWithFieldCopy_022E1E80);
