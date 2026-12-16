#include "paintsplash.h"

struct Pair02134E80 {
    be<u32> mValue0x0;
    be<u32> mFunction0x4;
};

PAINTSPLASH_OFFSET(Pair02134E80, mFunction0x4, 0x4);

static u32 initPair02134E80(Pair02134E80* dest, u32 value)
{
    PAINTSPLASH_FUNC(0x02134E80, u32, dest, value);
    Pair02134E80* target = dest;
    if (target == nullptr) {
        target = gabi::call<Pair02134E80*>(0x02413DAC, 8u);
        if (target == nullptr) {
            return 0u;
        }
    }
    target->mValue0x0 = value;     target->mFunction0x4 = 0x10017CBCu;
    return gabi::ea(target);
}

VERIFY(0x02134E80, initPair02134E80);
