#include "paintsplash.h"

struct PoolObject02259C0C {
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(PoolObject02259C0C, mIndex, 0x0);

static PoolObject02259C0C* construct02259C0C(PoolObject02259C0C* object)
{
    PAINTSPLASH_FUNC(0x02259C0C, PoolObject02259C0C*, object);
    if (object == nullptr) {
        object = gabi::call<PoolObject02259C0C*>(0x02413DAC, 4u);
        if (object == nullptr) {
            return object;
        }
    }
    object->mIndex = 0;
    return object;
}

VERIFY(0x02259C0C, construct02259C0C);
