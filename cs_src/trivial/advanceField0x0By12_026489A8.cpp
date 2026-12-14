#include "paintsplash.h"

struct Holder026489A8 {
    be<u32> mField0x0;
};

static void advanceField0x0By12_026489A8(Holder026489A8* self)
{
    PAINTSPLASH_FUNC(0x026489A8, void, self);
    self->mField0x0 += 12u;
}

VERIFY(0x026489A8, advanceField0x0By12_026489A8);
