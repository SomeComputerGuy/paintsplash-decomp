#include "paintsplash.h"

struct Vec3Value023E9484 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Obj023E9484 {
    be<u8> mField0x0;
    u8 _pad0x1[0x3];
    Vec3Value023E9484 mField0x4;
    Vec3Value023E9484 mField0x10;
};

PAINTSPLASH_OFFSET(Obj023E9484, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj023E9484, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj023E9484, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Vec3Value023E9484, mZ, 0x8);

static Obj023E9484* initVecDefaults023E9484(Obj023E9484* incoming)
{
    PAINTSPLASH_FUNC(0x023E9484, Obj023E9484*, incoming);
    Obj023E9484* self = incoming;
    if (self == nullptr) {
        self = gabi::call<Obj023E9484*>(0x02413DAC, 0x1Cu);
        if (self == nullptr) {
            return self;
        }
    }
    f32 value = gabi::at<be<f32>>(0x100412E0u)->get(); self->mField0x0 = 0; Vec3Value023E9484* first = gabi::at<Vec3Value023E9484>(gabi::ea(self) + 4u);
    if (first == nullptr) {
        first = gabi::call<Vec3Value023E9484*>(0x02413DAC, 0xCu);
    }
    if (first != nullptr) {
        first->mY = value; first->mX = value; first->mZ = value;
    }
    Vec3Value023E9484* second = gabi::at<Vec3Value023E9484>(gabi::ea(self) + 0x10u);
    if (second == nullptr) {
        second = gabi::call<Vec3Value023E9484*>(0x02413DAC, 0xCu);
        if (second == nullptr) {
            return self;
        }
    }
    second->mY = value; second->mX = value; second->mZ = value;
    return self;
}

VERIFY(0x023E9484, initVecDefaults023E9484);
