#include "paintsplash.h"

struct Pair021347EC {
    be<u32> mValue0x0;
    be<u32> mFunction0x4;
};

PAINTSPLASH_OFFSET(Pair021347EC, mFunction0x4, 0x4);

static u32 initPair021347EC(Pair021347EC* dest, u32 value)
{
    PAINTSPLASH_FUNC(0x021347EC, u32, dest, value);
    Pair021347EC* target = dest;
    if (target == nullptr) {
        target = gabi::call<Pair021347EC*>(0x02413DAC, 8u);
        if (target == nullptr) {
            return 0u;
        }
    }
    target->mValue0x0 = value;     target->mFunction0x4 = 0x10017C5Cu;
    return gabi::ea(target);
}

VERIFY(0x021347EC, initPair021347EC);
