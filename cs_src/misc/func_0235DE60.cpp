#include "paintsplash.h"

struct Obj0235DE60 {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
    be<u8> mField0x28;
    u8 _pad0x29[3];
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<f32> mField0x40;
    be<f32> mField0x44;
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<u8> mField0x50;
    u8 _pad0x51[3];
    be<f32> mInlineFloats0x54[3];
};

PAINTSPLASH_OFFSET(Obj0235DE60, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj0235DE60, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj0235DE60, mInlineFloats0x54, 0x54);

static Obj0235DE60* initObject0235DE60(Obj0235DE60* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0235DE60, Obj0235DE60*, self, arg1, arg2, arg3, arg4, arg5);
    Obj0235DE60* obj = self;
    if (obj == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0xACu);
        if ((s32)allocated == 0) return nullptr;
        obj = gabi::at<Obj0235DE60>(allocated);
    }
    obj->mField0x38 = arg4; obj->mField0x30 = arg2; f32 globalB = gabi::load<f32>(0x10039BB0u); f32 globalA = gabi::load<f32>(0x10039BB4u); obj->mField0x44 = globalB; obj->mField0x24 = globalA; obj->mField0x34 = arg3; obj->mField0x4C = globalA; obj->mField0x2C = arg1; obj->mField0x3C = arg5; obj->mField0x50 = 0; obj->mField0x40 = globalB; obj->mField0x28 = 1; obj->mField0x48 = globalA; u32 inlineAddr = gabi::ea(obj) + 0x54u;
    if (inlineAddr != 0) {
        gabi::store<f32>(inlineAddr + 4u, globalB); gabi::store<f32>(inlineAddr, globalB); gabi::store<f32>(inlineAddr + 8u, globalA);
    } else {
        u32 allocatedSub = gabi::call<u32>(0x02413DAC, 0xCu);
        if ((s32)allocatedSub != 0) {
            gabi::store<f32>(allocatedSub + 4u, globalB); gabi::store<f32>(allocatedSub, globalB); gabi::store<f32>(allocatedSub + 8u, globalA);
        }
    }
    gabi::call<void>(0x0235DA00, obj, gabi::load<f32>(0x10039BB8u), globalA, gabi::load<f32>(0x10039BB8u), globalA, gabi::load<f32>(0x10039BD8u), gabi::load<f32>(0x10039BDCu));
    gabi::call<void>(0x0235DE48, obj, gabi::load<f32>(0x10039BE0u), gabi::load<f32>(0x10039BE4u), gabi::load<f32>(0x10039BE8u), gabi::load<f32>(0x10039BECu));
    return obj;
}

VERIFY(0x0235DE60, initObject0235DE60);
