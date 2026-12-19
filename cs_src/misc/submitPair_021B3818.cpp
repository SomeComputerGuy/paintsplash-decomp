#include "paintsplash.h"
#include "Class_021B3818.h"

struct PairWords021B3818 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords021B3818, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords021B3818, 0x8);

static u32 submitPair_021B3818(Class_021B3818* self)
{
    PAINTSPLASH_FUNC(0x021B3818, u32, self);
    gabi::Local<PairWords021B3818> pair;
    pair->mSecondWord = self->field_0x3254, pair->mFirstWord = self->field_0x3250;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x021B3818, submitPair_021B3818);
