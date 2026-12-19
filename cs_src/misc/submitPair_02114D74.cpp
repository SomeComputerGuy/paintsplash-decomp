#include "paintsplash.h"
#include "Class_02114D74.h"

struct PairWords02114D74 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords02114D74, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords02114D74, 0x8);

static u32 submitPair_02114D74(Class_02114D74* self)
{
    PAINTSPLASH_FUNC(0x02114D74, u32, self);
    gabi::Local<PairWords02114D74> pair;
    pair->mSecondWord = self->field_0x4, pair->mFirstWord = self->field_0x0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x02114D74, submitPair_02114D74);
