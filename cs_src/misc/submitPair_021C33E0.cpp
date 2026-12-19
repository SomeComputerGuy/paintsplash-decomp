#include "paintsplash.h"
#include "Class_021C33E0.h"

struct PairWords021C33E0 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C33E0, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C33E0, 0x8);

static u32 submitPair_021C33E0(Class_021C33E0* self)
{
    PAINTSPLASH_FUNC(0x021C33E0, u32, self);
    gabi::Local<PairWords021C33E0> pair;
    pair->mSecondWord = self->field_0x3054, pair->mFirstWord = self->field_0x3050;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C33E0, submitPair_021C33E0);
