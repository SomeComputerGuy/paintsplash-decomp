#include "paintsplash.h"
#include "Class_021C3458.h"

struct PairWords021C3458 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C3458, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C3458, 0x8);

static u32 submitPair_021C3458(Class_021C3458* self)
{
    PAINTSPLASH_FUNC(0x021C3458, u32, self);
    gabi::Local<PairWords021C3458> pair;
    pair->mSecondWord = self->field_0x306C, pair->mFirstWord = self->field_0x3068;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C3458, submitPair_021C3458);
