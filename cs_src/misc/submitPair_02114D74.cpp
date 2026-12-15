#include "paintsplash.h"

struct Obj02114D74 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
PAINTSPLASH_OFFSET(Obj02114D74, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02114D74, mField0x4, 0x4);
PAINTSPLASH_SIZE(Obj02114D74, 0x8);

struct PairWords02114D74 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords02114D74, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords02114D74, 0x8);

static u32 submitPair_02114D74(Obj02114D74* self)
{
    PAINTSPLASH_FUNC(0x02114D74, u32, self);
    gabi::Local<PairWords02114D74> pair;
    pair->mSecondWord = self->mField0x4, pair->mFirstWord = self->mField0x0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x02114D74, submitPair_02114D74);
