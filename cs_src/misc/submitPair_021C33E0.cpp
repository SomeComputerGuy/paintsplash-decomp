#include "paintsplash.h"

struct Obj021C33E0 {
    u8 _pad0x0[0x3050];
    be<u32> mField0x3050;
    be<u32> mField0x3054;
};
PAINTSPLASH_OFFSET(Obj021C33E0, mField0x3050, 0x3050);
PAINTSPLASH_OFFSET(Obj021C33E0, mField0x3054, 0x3054);
PAINTSPLASH_SIZE(Obj021C33E0, 0x3058);

struct PairWords021C33E0 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C33E0, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C33E0, 0x8);

static u32 submitPair_021C33E0(Obj021C33E0* self)
{
    PAINTSPLASH_FUNC(0x021C33E0, u32, self);
    gabi::Local<PairWords021C33E0> pair;
    pair->mSecondWord = self->mField0x3054, pair->mFirstWord = self->mField0x3050;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C33E0, submitPair_021C33E0);
