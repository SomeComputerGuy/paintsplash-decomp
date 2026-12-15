#include "paintsplash.h"

struct PoolObject02124848 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject02124848, mIndex, 0x0);

static PoolObject02124848* construct02124848(PoolObject02124848* object)
{
    PAINTSPLASH_FUNC(0x02124848, PoolObject02124848*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject02124848*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x02124848, construct02124848);
