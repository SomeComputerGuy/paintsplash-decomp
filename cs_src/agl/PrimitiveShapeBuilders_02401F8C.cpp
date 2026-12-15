#include "paintsplash.h"

struct ShapeStorage02401F8C {
    be<u32> mData;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ShapeStorage02401F8C, mData, 0x0);
PAINTSPLASH_OFFSET(ShapeStorage02401F8C, mSize, 0x4);
PAINTSPLASH_SIZE(ShapeStorage02401F8C, 0x8);

static ShapeStorage02401F8C* create02401F8C(ShapeStorage02401F8C* storage)
{
    PAINTSPLASH_FUNC(0x02401F8C, ShapeStorage02401F8C*, storage);
    if (storage == nullptr) {
        storage = gabi::call<ShapeStorage02401F8C*>(0x02413DAC, 8u);
        if (storage == nullptr) {
            return storage;
        }
    }
    storage->mSize = 0, storage->mData = 0;
    return storage;
}

VERIFY(0x02401F8C, create02401F8C);
