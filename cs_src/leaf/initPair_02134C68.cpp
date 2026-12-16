#include "paintsplash.h"

struct Pair02134C68 {
    be<u32> mValue0x0;
    be<u32> mFunction0x4;
};

PAINTSPLASH_OFFSET(Pair02134C68, mFunction0x4, 0x4);

static u32 initPair02134C68(Pair02134C68* dest, u32 value)
{
    PAINTSPLASH_FUNC(0x02134C68, u32, dest, value);
    Pair02134C68* target = dest;
    if (target == nullptr) {
        target = gabi::call<Pair02134C68*>(0x02413DAC, 8u);
        if (target == nullptr) {
            return 0u;
        }
    }
    target->mValue0x0 = value;     target->mFunction0x4 = 0x10017C9Cu;
    return gabi::ea(target);
}

VERIFY(0x02134C68, initPair02134C68);
