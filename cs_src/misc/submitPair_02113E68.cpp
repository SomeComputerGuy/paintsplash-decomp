#include "paintsplash.h"
#include "Class_02113E68.h"

struct PairWords02113E68 {
    be<u32> mFirstWord;
    be<u32> mSecondWord;
};

PAINTSPLASH_OFFSET(PairWords02113E68, mSecondWord, 0x4);
PAINTSPLASH_SIZE(PairWords02113E68, 0x8);

static u32 submitPair_02113E68(Class_02113E68* self)
{
    PAINTSPLASH_FUNC(0x02113E68, u32, self);
    gabi::Local<PairWords02113E68> pair;
    pair->mSecondWord = self->field_0x4, pair->mFirstWord = self->field_0x0;
    return (gabi::cpu->r[4] = gabi::ea(pair.get()), gabi::call<u32>(0x02114CE4));
}

VERIFY(0x02113E68, submitPair_02113E68);
