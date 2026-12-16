#include "paintsplash.h"

struct Obj021C341C {
    u8 _pad0x0[0x3058];
    be<u32> mField0x3058;
    be<u32> mField0x305C;
};
PAINTSPLASH_OFFSET(Obj021C341C, mField0x3058, 0x3058);
PAINTSPLASH_OFFSET(Obj021C341C, mField0x305C, 0x305C);
PAINTSPLASH_SIZE(Obj021C341C, 0x3060);

struct PairWords021C341C {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C341C, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C341C, 0x8);

static u32 submitPair_021C341C(Obj021C341C* self)
{
    PAINTSPLASH_FUNC(0x021C341C, u32, self);
    gabi::Local<PairWords021C341C> pair;
    pair->mSecondWord = self->mField0x305C, pair->mFirstWord = self->mField0x3058;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C341C, submitPair_021C341C);
