#include "paintsplash.h"

struct Pair021348FC {
    be<u32> mValue0x0;
    be<u32> mFunction0x4;
};

PAINTSPLASH_OFFSET(Pair021348FC, mFunction0x4, 0x4);

static u32 initPair021348FC(Pair021348FC* dest, u32 value)
{
    PAINTSPLASH_FUNC(0x021348FC, u32, dest, value);
    Pair021348FC* target = dest;
    if (target == nullptr) {
        target = gabi::call<Pair021348FC*>(0x02413DAC, 8u);
        if (target == nullptr) {
            return 0u;
        }
    }
    target->mValue0x0 = value;     target->mFunction0x4 = 0x10017C6Cu;
    return gabi::ea(target);
}

VERIFY(0x021348FC, initPair021348FC);
