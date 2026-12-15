#include "paintsplash.h"

struct PoolObject021DF778 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject021DF778, mIndex, 0x0);

static PoolObject021DF778* construct021DF778(PoolObject021DF778* object)
{
    PAINTSPLASH_FUNC(0x021DF778, PoolObject021DF778*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject021DF778*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x021DF778, construct021DF778);
