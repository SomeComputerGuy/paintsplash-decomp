#include "paintsplash.h"

struct ShapeStorage02411908 {
    be<u32> mData;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ShapeStorage02411908, mData, 0x0);
PAINTSPLASH_OFFSET(ShapeStorage02411908, mSize, 0x4);
PAINTSPLASH_SIZE(ShapeStorage02411908, 0x8);

static ShapeStorage02411908* create02411908(ShapeStorage02411908* storage)
{
    PAINTSPLASH_FUNC(0x02411908, ShapeStorage02411908*, storage);
    if (storage == nullptr) {
        storage = gabi::call<ShapeStorage02411908*>(0x02413DAC, 8u);
        if (storage == nullptr) {
            return storage;
        }
    }
    storage->mSize = 0, storage->mData = 0;
    return storage;
}

VERIFY(0x02411908, create02411908);
