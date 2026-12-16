#include "paintsplash.h"

struct Obj021B3578 {
    u8 _pad0x0[0x31F8];
    be<u32> mField0x31F8;
    be<u32> mField0x31FC;
};
PAINTSPLASH_OFFSET(Obj021B3578, mField0x31F8, 0x31F8);
PAINTSPLASH_OFFSET(Obj021B3578, mField0x31FC, 0x31FC);
PAINTSPLASH_SIZE(Obj021B3578, 0x3200);

struct PairWords021B3578 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B3578, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B3578, 0x8);

static u32 submitPair_021B3578(Obj021B3578* self)
{
    PAINTSPLASH_FUNC(0x021B3578, u32, self);
    gabi::Local<PairWords021B3578> pair;
    pair->mSecondWord = self->mField0x31FC, pair->mFirstWord = self->mField0x31F8;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B3578, submitPair_021B3578);
