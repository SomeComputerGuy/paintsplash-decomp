#include "paintsplash.h"

struct Obj021B02D0 {
    u8 _pad0x0[0x3210];
    be<u32> mField0x3210;
    be<u32> mField0x3214;
};
PAINTSPLASH_OFFSET(Obj021B02D0, mField0x3210, 0x3210);
PAINTSPLASH_OFFSET(Obj021B02D0, mField0x3214, 0x3214);
PAINTSPLASH_SIZE(Obj021B02D0, 0x3218);

struct PairWords021B02D0 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B02D0, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B02D0, 0x8);

static u32 submitPair_021B02D0(Obj021B02D0* self)
{
    PAINTSPLASH_FUNC(0x021B02D0, u32, self);
    gabi::Local<PairWords021B02D0> pair;
    pair->mSecondWord = self->mField0x3214, pair->mFirstWord = self->mField0x3210;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B02D0, submitPair_021B02D0);
