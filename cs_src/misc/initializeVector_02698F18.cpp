#include "paintsplash.h"

struct Vector02698F18 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Vector02698F18, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Vector02698F18, mField0x14, 0x14);
PAINTSPLASH_SIZE(Vector02698F18, 0x18);

static Vector02698F18* initializeVector_02698F18(Vector02698F18* self)
{
    PAINTSPLASH_FUNC(0x02698F18, Vector02698F18*, self);
    Vector02698F18* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Vector02698F18*>(0x02413DAC, 0x18u);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    f32 first = gabi::load<f32>(0x1009EC78u); f32 second = gabi::load<f32>(0x1009EC7Cu);
    obj->mField0x14 = 0; obj->mField0x10 = 0x0269914Cu; obj->mField0x0 = first; obj->mField0x4 = first; obj->mField0x8 = first; obj->mField0xC = second;
    return obj;
}

VERIFY(0x02698F18, initializeVector_02698F18);
