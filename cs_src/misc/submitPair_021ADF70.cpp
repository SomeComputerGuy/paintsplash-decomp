#include "paintsplash.h"
#include "Class_10020D80.h"

struct PairWords021ADF70 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021ADF70, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021ADF70, 0x8);

static u32 submitPair_021ADF70(Class_10020D80* self)
{
    PAINTSPLASH_FUNC(0x021ADF70, u32, self);
    gabi::Local<PairWords021ADF70> pair;
    pair->mSecondWord = self->field_0x31E4, pair->mFirstWord = self->field_0x31E0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021ADF70, submitPair_021ADF70);
