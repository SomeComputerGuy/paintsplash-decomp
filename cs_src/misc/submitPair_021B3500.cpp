#include "paintsplash.h"

struct Obj021B3500 {
    u8 _pad0x0[0x31E8];
    be<u32> mField0x31E8;
    be<u32> mField0x31EC;
};
PAINTSPLASH_OFFSET(Obj021B3500, mField0x31E8, 0x31E8);
PAINTSPLASH_OFFSET(Obj021B3500, mField0x31EC, 0x31EC);
PAINTSPLASH_SIZE(Obj021B3500, 0x31F0);

struct PairWords021B3500 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B3500, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B3500, 0x8);

static u32 submitPair_021B3500(Obj021B3500* self)
{
    PAINTSPLASH_FUNC(0x021B3500, u32, self);
    gabi::Local<PairWords021B3500> pair;
    pair->mSecondWord = self->mField0x31EC, pair->mFirstWord = self->mField0x31E8;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B3500, submitPair_021B3500);
