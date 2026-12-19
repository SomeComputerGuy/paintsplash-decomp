#include "paintsplash.h"
#include "Class_021B353C.h"

struct PairWords021B353C {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B353C, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B353C, 0x8);

static u32 submitPair_021B353C(Class_021B353C* self)
{
    PAINTSPLASH_FUNC(0x021B353C, u32, self);
    gabi::Local<PairWords021B353C> pair;
    pair->mSecondWord = self->field_0x31F4, pair->mFirstWord = self->field_0x31F0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B353C, submitPair_021B353C);
