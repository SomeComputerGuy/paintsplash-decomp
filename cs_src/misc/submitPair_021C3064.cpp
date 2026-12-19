#include "paintsplash.h"
#include "Class_021C30A0.h"

struct PairWords021C3064 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C3064, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C3064, 0x8);

static u32 submitPair_021C3064(Class_021C30A0* self)
{
    PAINTSPLASH_FUNC(0x021C3064, u32, self);
    gabi::Local<PairWords021C3064> pair;
    pair->mSecondWord = self->field_0x3064, pair->mFirstWord = self->field_0x3060;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C3064, submitPair_021C3064);
