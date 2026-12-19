#include "paintsplash.h"
#include "Class_021B1798.h"

struct PairWords021B175C {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B175C, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B175C, 0x8);

static u32 submitPair_021B175C(Class_021B1798* self)
{
    PAINTSPLASH_FUNC(0x021B175C, u32, self);
    gabi::Local<PairWords021B175C> pair;
    pair->mSecondWord = self->field_0x3244, pair->mFirstWord = self->field_0x3240;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B175C, submitPair_021B175C);
