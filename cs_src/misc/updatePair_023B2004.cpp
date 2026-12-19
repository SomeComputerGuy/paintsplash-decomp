#include "paintsplash.h"
#include "Class_023B2004.h"

static void updatePair_023B2004(Class_023B2004* self)
{
    PAINTSPLASH_FUNC(0x023B2004, void, self);
    if (self->mDone != 0)
        return;
    f32 value = gabi::fsubs_ppc(self->mResult, self->mSecond);
    value = gabi::fsubs_ppc(self->mFirst, value);
    self->mDone = 1; self->mResult = value;
}

VERIFY(0x023B2004, updatePair_023B2004);
