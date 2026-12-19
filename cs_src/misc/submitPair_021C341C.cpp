#include "paintsplash.h"
#include "Class_021C341C.h"

struct PairWords021C341C {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021C341C, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021C341C, 0x8);

static u32 submitPair_021C341C(Class_021C341C* self)
{
    PAINTSPLASH_FUNC(0x021C341C, u32, self);
    gabi::Local<PairWords021C341C> pair;
    pair->mSecondWord = self->field_0x305C, pair->mFirstWord = self->field_0x3058;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021C341C, submitPair_021C341C);
