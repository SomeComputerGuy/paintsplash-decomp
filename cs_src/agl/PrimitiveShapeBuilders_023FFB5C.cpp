#include "paintsplash.h"

struct ShapeStorage023FFB5C {
    be<u32> mData;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ShapeStorage023FFB5C, mData, 0x0);
PAINTSPLASH_OFFSET(ShapeStorage023FFB5C, mSize, 0x4);
PAINTSPLASH_SIZE(ShapeStorage023FFB5C, 0x8);

static ShapeStorage023FFB5C* create023FFB5C(ShapeStorage023FFB5C* storage)
{
    PAINTSPLASH_FUNC(0x023FFB5C, ShapeStorage023FFB5C*, storage);
    if (storage == nullptr) {
        storage = gabi::call<ShapeStorage023FFB5C*>(0x02413DAC, 8u);
        if (storage == nullptr) {
            return storage;
        }
    }
    storage->mSize = 0, storage->mData = 0;
    return storage;
}

VERIFY(0x023FFB5C, create023FFB5C);
