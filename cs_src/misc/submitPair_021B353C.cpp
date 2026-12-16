#include "paintsplash.h"

struct Obj021B353C {
    u8 _pad0x0[0x31F0];
    be<u32> mField0x31F0;
    be<u32> mField0x31F4;
};
PAINTSPLASH_OFFSET(Obj021B353C, mField0x31F0, 0x31F0);
PAINTSPLASH_OFFSET(Obj021B353C, mField0x31F4, 0x31F4);
PAINTSPLASH_SIZE(Obj021B353C, 0x31F8);

struct PairWords021B353C {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B353C, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B353C, 0x8);

static u32 submitPair_021B353C(Obj021B353C* self)
{
    PAINTSPLASH_FUNC(0x021B353C, u32, self);
    gabi::Local<PairWords021B353C> pair;
    pair->mSecondWord = self->mField0x31F4, pair->mFirstWord = self->mField0x31F0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B353C, submitPair_021B353C);
