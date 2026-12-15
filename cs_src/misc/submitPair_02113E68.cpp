#include "paintsplash.h"

struct Obj02113E68 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
PAINTSPLASH_OFFSET(Obj02113E68, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02113E68, mField0x4, 0x4);
PAINTSPLASH_SIZE(Obj02113E68, 0x8);

struct PairWords02113E68 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords02113E68, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords02113E68, 0x8);

static u32 submitPair_02113E68(Obj02113E68* self)
{
    PAINTSPLASH_FUNC(0x02113E68, u32, self);
    gabi::Local<PairWords02113E68> pair;
    pair->mSecondWord = self->mField0x4, pair->mFirstWord = self->mField0x0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x02113E68, submitPair_02113E68);
