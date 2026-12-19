#include "paintsplash.h"
#include "g_globals.h"

struct Vec302147D74 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Block16_02147D74 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj02147D74 {
    u8 _pad0x70[0x70];
};

PAINTSPLASH_SIZE(Obj02147D74, 0x70);

static void initBlock16_02147D74(u32 base)
{
    u32 target = base;
    if (base == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x10);
        if (target == 0) {
            return;
        }
    }
    Block16_02147D74* block = gabi::at<Block16_02147D74>(target);
    block->mField0x8 = 0;
    block->mField0xC = 0;
    block->mField0x0 = 0;
    block->mField0x4 = 0;
}

static void initVec302147D74(u32 base, f32 value)
{
    u32 target = base;
    if (base == 0) {
        target = gabi::call<u32>(0x02413DAC, 0xC);
        if (target == 0) {
            return;
        }
    }
    Vec302147D74* vec = gabi::at<Vec302147D74>(target);
    vec->mY = value;
    vec->mX = value;
    vec->mZ = value;
}

static Obj02147D74* initializeObject02147D74(Obj02147D74* self)
{
    PAINTSPLASH_FUNC(0x02147D74, Obj02147D74*, self);
    Obj02147D74* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Obj02147D74*>(0x02413DAC, 0x70);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    u32 base = gabi::ea(obj);
    gabi::store<u32>(base + 0x0u, 0);
    gabi::store<u32>(base + 0x4u, 0);
    initBlock16_02147D74(base + 8u);
    gabi::store<u32>(base + 0x18u, 0);
    f32 value = g_10019A4C.get();
    initVec302147D74(base + 0x1Cu, value);
    initVec302147D74(base + 0x28u, value);
    gabi::store<f32>(base + 0x3Cu, value);
    gabi::store<f32>(base + 0x34u, value);
    gabi::store<f32>(base + 0x38u, value);
    gabi::store<f32>(base + 0x44u, value);
    gabi::store<f32>(base + 0x40u, value);
    initBlock16_02147D74(base + 0x48u);
    initBlock16_02147D74(base + 0x58u);
    gabi::store<u32>(base + 0x6Cu, 0);
    gabi::store<u32>(base + 0x68u, 1);
    return obj;
}

VERIFY(0x02147D74, initializeObject02147D74);
