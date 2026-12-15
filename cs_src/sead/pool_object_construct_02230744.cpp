#include "paintsplash.h"

struct PoolObject02230744 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject02230744, mIndex, 0x0);

static PoolObject02230744* construct02230744(PoolObject02230744* object)
{
    PAINTSPLASH_FUNC(0x02230744, PoolObject02230744*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject02230744*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x02230744, construct02230744);
