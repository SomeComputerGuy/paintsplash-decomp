#include "paintsplash.h"

struct ShapeStorage0224BD68 {
    be<u32> mData;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ShapeStorage0224BD68, mData, 0x0);
PAINTSPLASH_OFFSET(ShapeStorage0224BD68, mSize, 0x4);
PAINTSPLASH_SIZE(ShapeStorage0224BD68, 0x8);

static ShapeStorage0224BD68* create0224BD68(ShapeStorage0224BD68* storage)
{
    PAINTSPLASH_FUNC(0x0224BD68, ShapeStorage0224BD68*, storage);
    if (storage == nullptr) {
        storage = gabi::call<ShapeStorage0224BD68*>(0x02413DAC, 8u);
        if (storage == nullptr) {
            return storage;
        }
    }
    storage->mSize = 0, storage->mData = 0;
    return storage;
}

VERIFY(0x0224BD68, create0224BD68);
