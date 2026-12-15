#include "paintsplash.h"

struct Obj021B3818 {
    u8 _pad0x0[0x3250];
    be<u32> mField0x3250;
    be<u32> mField0x3254;
};
PAINTSPLASH_OFFSET(Obj021B3818, mField0x3250, 0x3250);
PAINTSPLASH_OFFSET(Obj021B3818, mField0x3254, 0x3254);
PAINTSPLASH_SIZE(Obj021B3818, 0x3258);

struct PairWords021B3818 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B3818, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B3818, 0x8);

static u32 submitPair_021B3818(Obj021B3818* self)
{
    PAINTSPLASH_FUNC(0x021B3818, u32, self);
    gabi::Local<PairWords021B3818> pair;
    pair->mSecondWord = self->mField0x3254, pair->mFirstWord = self->mField0x3250;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B3818, submitPair_021B3818);
