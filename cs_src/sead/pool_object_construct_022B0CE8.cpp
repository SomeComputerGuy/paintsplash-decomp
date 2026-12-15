#include "paintsplash.h"

struct PoolObject022B0CE8 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject022B0CE8, mIndex, 0x0);

static PoolObject022B0CE8* construct022B0CE8(PoolObject022B0CE8* object)
{
    PAINTSPLASH_FUNC(0x022B0CE8, PoolObject022B0CE8*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject022B0CE8*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x022B0CE8, construct022B0CE8);
