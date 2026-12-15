#include "paintsplash.h"

struct InitObject022FB238 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x24[0x24 - 0x14];
    be<u32> mField0x24;
    u8 _pad0x64[0x64 - 0x28];
    be<u32> mField0x64;
    u8 _pad0x70[0x70 - 0x68];
    be<u8> mField0x70;
    be<u8> mField0x71;
    u8 _pad0x80[0x80 - 0x72];
    be<u32> mField0x80;
    be<f32> mField0x84;
    be<f32> mField0x88;
    be<u32> mField0x8C;
    be<f32> mField0x90;
    be<f32> mField0x94;
    be<f32> mField0x98;
    be<f32> mField0x9C;
};

PAINTSPLASH_OFFSET(InitObject022FB238, mField0x10, 0x10);
PAINTSPLASH_OFFSET(InitObject022FB238, mField0x24, 0x24);
PAINTSPLASH_OFFSET(InitObject022FB238, mField0x64, 0x64);
PAINTSPLASH_OFFSET(InitObject022FB238, mField0x70, 0x70);
PAINTSPLASH_OFFSET(InitObject022FB238, mField0x71, 0x71);
PAINTSPLASH_OFFSET(InitObject022FB238, mField0x80, 0x80);
PAINTSPLASH_OFFSET(InitObject022FB238, mField0x9C, 0x9C);

static u32 initObjectFields_022FB238(InitObject022FB238* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x022FB238, u32, self, argR4, argR5);
    u32 object = gabi::ea(self);
    if (object == 0u) {
        object = gabi::call<u32>(0x02413DAC, 0xA0u);
        if (object == 0u)
            return object;
    }
    InitObject022FB238* obj = gabi::at<InitObject022FB238>(object);
    gabi::call<void>(0x022F4DBC, obj, argR4, argR5);
    f32 constA = gabi::load<f32>(0x100352A0u), constB = gabi::load<f32>(0x1003529Cu);
    obj->mField0x94 = constA, obj->mField0x24 = 0x100352A8u, obj->mField0x71 = 1u,
    obj->mField0x88 = constB, obj->mField0x10 = 0x45u, obj->mField0x70 = 1u, obj->mField0x80 = 0u,
    obj->mField0x90 = constA, obj->mField0x9C = constA, obj->mField0x64 = 2u, obj->mField0x8C = 0u,
    obj->mField0x84 = constB, obj->mField0x98 = constA;
    return object;
}

VERIFY(0x022FB238, initObjectFields_022FB238);
