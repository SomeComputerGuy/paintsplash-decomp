#include "paintsplash.h"
#include "g_globals.h"

struct Vec402359700 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

struct Obj02359700 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    Vec402359700 mSub0x20;
    Vec402359700 mSub0x30;
    Vec402359700 mSub0x40;
    Vec402359700 mSub0x50;
    Vec402359700 mSub0x60;
};

PAINTSPLASH_OFFSET(Obj02359700, mSub0x20, 0x20);
PAINTSPLASH_OFFSET(Obj02359700, mSub0x60, 0x60);
PAINTSPLASH_SIZE(Obj02359700, 0x70);

static void initVec402359700(u32 base, f32 value, f32 wValue)
{
    u32 target = base;
    if (base == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x10);
        if (target == 0) {
            return;
        }
    }
    Vec402359700* vec = gabi::at<Vec402359700>(target);
    vec->mY = value;
    vec->mZ = value;
    vec->mX = value;
    vec->mW = wValue;
}

static Obj02359700* initializeObject02359700(Obj02359700* self)
{
    PAINTSPLASH_FUNC(0x02359700, Obj02359700*, self);
    Obj02359700* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Obj02359700*>(0x02413DAC, 0x70);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    f32 first = g_10039614.get(); f32 second = g_10039618.get();
    obj->mField0x0 = first, obj->mField0x10 = second, obj->mField0x14 = first, obj->mField0x1C = first, obj->mField0xC = first, obj->mField0x4 = first, obj->mField0x8 = first, obj->mField0x18 = first;
    initVec402359700(gabi::ea(obj) + 0x20u, first, second);
    initVec402359700(gabi::ea(obj) + 0x30u, first, first);
    initVec402359700(gabi::ea(obj) + 0x40u, first, first);
    initVec402359700(gabi::ea(obj) + 0x50u, first, first);
    initVec402359700(gabi::ea(obj) + 0x60u, first, first);
    return obj;
}

VERIFY(0x02359700, initializeObject02359700);
