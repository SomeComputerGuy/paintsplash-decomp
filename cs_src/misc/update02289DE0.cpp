#include "paintsplash.h"

struct Obj02289DE0 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x1];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj02289DE0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02289DE0, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Obj02289DE0, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Obj02289DE0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02289DE0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02289DE0, mField0xC, 0xC);

static void update02289DE0(u32 unusedR3, u32 arg4, u32 arg5, Obj02289DE0* self)
{
    PAINTSPLASH_FUNC(0x02289DE0, void, unusedR3, arg4, arg5, self);
    if ((s32)self->mField0x2.get() == 0) {
        u32 result = gabi::call<u32>(0x02289578, arg5, arg4 + 4);
        self->mField0x1 = (u8)result; self->mField0x0 = 1;
    } else {
        u32 result = gabi::call<u32>(0x02289500, arg5, arg4 + 4, gabi::ea(self) + 4); f32 negEighth = -self->mField0x8.get(); f32 negFourth = -self->mField0x4.get(); f32 negTwelfth = -self->mField0xC.get();
        self->mField0x1 = (u8)result; self->mField0x8 = negEighth; self->mField0x0 = 1; self->mField0x4 = negFourth; self->mField0xC = negTwelfth;
    }
}

VERIFY(0x02289DE0, update02289DE0);
