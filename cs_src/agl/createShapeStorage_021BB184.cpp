#include "paintsplash.h"

struct ShapeStorage021BB184 {
    be<u32> mData;
    be<u32> mSize;
};

static ShapeStorage021BB184* createShapeStorage_021BB184(ShapeStorage021BB184* storage)
{
    PAINTSPLASH_FUNC(0x021BB184, ShapeStorage021BB184*, storage);
    ShapeStorage021BB184* result = storage;
    if (gabi::ea(result) == 0) {
        result = gabi::call<ShapeStorage021BB184*>(0x02413DACu, 8u);
        if (gabi::ea(result) == 0)
            return result;
    }
    for (u32 offset = 0; offset < 8; offset += 4)
        gabi::store<u32>(gabi::ea(result) + offset, 0u);
    return result;
}

VERIFY(0x021BB184, createShapeStorage_021BB184);
