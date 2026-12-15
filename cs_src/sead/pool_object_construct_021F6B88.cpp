#include "paintsplash.h"

struct PoolObject021F6B88 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject021F6B88, mIndex, 0x0);

static PoolObject021F6B88* construct021F6B88(PoolObject021F6B88* object)
{
    PAINTSPLASH_FUNC(0x021F6B88, PoolObject021F6B88*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject021F6B88*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x021F6B88, construct021F6B88);
