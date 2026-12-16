#include "paintsplash.h"

struct Obj021B175C {
    u8 _pad0x0[0x3240];
    be<u32> mField0x3240;
    be<u32> mField0x3244;
};
PAINTSPLASH_OFFSET(Obj021B175C, mField0x3240, 0x3240);
PAINTSPLASH_OFFSET(Obj021B175C, mField0x3244, 0x3244);
PAINTSPLASH_SIZE(Obj021B175C, 0x3248);

struct PairWords021B175C {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B175C, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B175C, 0x8);

static u32 submitPair_021B175C(Obj021B175C* self)
{
    PAINTSPLASH_FUNC(0x021B175C, u32, self);
    gabi::Local<PairWords021B175C> pair;
    pair->mSecondWord = self->mField0x3244, pair->mFirstWord = self->mField0x3240;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B175C, submitPair_021B175C);
