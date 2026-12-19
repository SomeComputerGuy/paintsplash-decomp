#include "paintsplash.h"
#include "Class_021B030C.h"

struct PairWords021B02D0 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B02D0, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B02D0, 0x8);

static u32 submitPair_021B02D0(Class_021B030C* self)
{
    PAINTSPLASH_FUNC(0x021B02D0, u32, self);
    gabi::Local<PairWords021B02D0> pair;
    pair->mSecondWord = self->field_0x3214, pair->mFirstWord = self->field_0x3210;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B02D0, submitPair_021B02D0);
