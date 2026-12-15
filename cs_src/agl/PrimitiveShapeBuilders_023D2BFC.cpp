#include "paintsplash.h"

struct ShapeStorage023D2BFC {
    be<u32> mData;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ShapeStorage023D2BFC, mData, 0x0);
PAINTSPLASH_OFFSET(ShapeStorage023D2BFC, mSize, 0x4);
PAINTSPLASH_SIZE(ShapeStorage023D2BFC, 0x8);

static ShapeStorage023D2BFC* create023D2BFC(ShapeStorage023D2BFC* storage)
{
    PAINTSPLASH_FUNC(0x023D2BFC, ShapeStorage023D2BFC*, storage);
    if (storage == nullptr) {
        storage = gabi::call<ShapeStorage023D2BFC*>(0x02413DAC, 8u);
        if (storage == nullptr) {
            return storage;
        }
    }
    storage->mSize = 0, storage->mData = 0;
    return storage;
}

VERIFY(0x023D2BFC, create023D2BFC);
