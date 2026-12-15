#include "paintsplash.h"

struct PoolObject02269B80 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject02269B80, mIndex, 0x0);

static PoolObject02269B80* construct02269B80(PoolObject02269B80* object)
{
    PAINTSPLASH_FUNC(0x02269B80, PoolObject02269B80*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject02269B80*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x02269B80, construct02269B80);
