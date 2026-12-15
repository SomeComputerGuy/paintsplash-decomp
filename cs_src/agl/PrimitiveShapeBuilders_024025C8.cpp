#include "paintsplash.h"

struct ShapeStorage024025C8 {
    be<u32> mData;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ShapeStorage024025C8, mData, 0x0);
PAINTSPLASH_OFFSET(ShapeStorage024025C8, mSize, 0x4);
PAINTSPLASH_SIZE(ShapeStorage024025C8, 0x8);

static ShapeStorage024025C8* create024025C8(ShapeStorage024025C8* storage)
{
    PAINTSPLASH_FUNC(0x024025C8, ShapeStorage024025C8*, storage);
    if (storage == nullptr) {
        storage = gabi::call<ShapeStorage024025C8*>(0x02413DAC, 8u);
        if (storage == nullptr) {
            return storage;
        }
    }
    storage->mSize = 0, storage->mData = 0;
    return storage;
}

VERIFY(0x024025C8, create024025C8);
