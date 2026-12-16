#include "paintsplash.h"

struct Vec3Stack0263E61C {
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct Vec0263E61C {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

struct Self0263E61C {
    u8 _pad0x44[0x44];
    be<f32> mField0x44;
};

PAINTSPLASH_OFFSET(Vec3Stack0263E61C, mField0x8, 0x0);
PAINTSPLASH_OFFSET(Vec3Stack0263E61C, mField0xC, 0x4);
PAINTSPLASH_OFFSET(Vec3Stack0263E61C, mField0x10, 0x8);
PAINTSPLASH_OFFSET(Vec0263E61C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Vec0263E61C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0263E61C, mField0x44, 0x44);

static u32 buildVec3AndCall_0263E61C(Self0263E61C* self, Vec0263E61C* argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0263E61C, u32, self, argR4, argR5);
    gabi::Local<Vec3Stack0263E61C> stack;
    stack->mField0x8 = argR4->mField0x0,
    stack->mField0xC = self->mField0x44,
    stack->mField0x10 = argR4->mField0x4;
    return gabi::call<u32>(0x0263E58C, self, stack.get(), argR5);
}

VERIFY(0x0263E61C, buildVec3AndCall_0263E61C);
