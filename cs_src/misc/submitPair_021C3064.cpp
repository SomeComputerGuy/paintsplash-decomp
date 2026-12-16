#include "paintsplash.h"

struct Obj021C3064 {
    u8 _pad0x0[0x3060];
    be<u32> mField0x3060;
    be<u32> mField0x3064;
};
PAINTSPLASH_OFFSET(Obj021C3064, mField0x3060, 0x3060);
PAINTSPLASH_OFFSET(Obj021C3064, mField0x3064, 0x3064);
PAINTSPLASH_SIZE(Obj021C3064, 0x3068);

struct PairWords021C3064 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C3064, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C3064, 0x8);

static u32 submitPair_021C3064(Obj021C3064* self)
{
    PAINTSPLASH_FUNC(0x021C3064, u32, self);
    gabi::Local<PairWords021C3064> pair;
    pair->mSecondWord = self->mField0x3064, pair->mFirstWord = self->mField0x3060;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C3064, submitPair_021C3064);
