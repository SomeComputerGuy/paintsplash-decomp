#include "paintsplash.h"

struct Inner022EAE18 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

struct Obj022EAE18 {
    u8 _pad0x978[0x978];
    gptr<Inner022EAE18> mField0x978;
};

PAINTSPLASH_OFFSET(Obj022EAE18, mField0x978, 0x978);
PAINTSPLASH_OFFSET(Inner022EAE18, mField0x7C, 0x7C);

static u32 getField0x7COrGlobal10034290_022EAE18(Obj022EAE18* self)
{
    PAINTSPLASH_FUNC(0x022EAE18, u32, self);
    Inner022EAE18* inner = self->mField0x978.get();
    if (!inner) {
        return 0x10034290u;
    }
    return inner->mField0x7C.get();
}

VERIFY(0x022EAE18, getField0x7COrGlobal10034290_022EAE18);
