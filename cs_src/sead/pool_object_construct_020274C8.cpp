#include "paintsplash.h"

struct PoolObject020274C8 {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject020274C8, mIndex, 0x0);

static PoolObject020274C8* construct020274C8(PoolObject020274C8* object)
{
    PAINTSPLASH_FUNC(0x020274C8, PoolObject020274C8*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject020274C8*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x020274C8, construct020274C8);
