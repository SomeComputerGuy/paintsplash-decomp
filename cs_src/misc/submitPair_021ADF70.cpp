#include "paintsplash.h"

struct Obj021ADF70 {
    u8 _pad0x0[0x31E0];
    be<u32> mField0x31E0;
    be<u32> mField0x31E4;
};
PAINTSPLASH_OFFSET(Obj021ADF70, mField0x31E0, 0x31E0);
PAINTSPLASH_OFFSET(Obj021ADF70, mField0x31E4, 0x31E4);
PAINTSPLASH_SIZE(Obj021ADF70, 0x31E8);

struct PairWords021ADF70 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021ADF70, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021ADF70, 0x8);

static u32 submitPair_021ADF70(Obj021ADF70* self)
{
    PAINTSPLASH_FUNC(0x021ADF70, u32, self);
    gabi::Local<PairWords021ADF70> pair;
    pair->mSecondWord = self->mField0x31E4, pair->mFirstWord = self->mField0x31E0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021ADF70, submitPair_021ADF70);
