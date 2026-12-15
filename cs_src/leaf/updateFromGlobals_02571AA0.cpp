#include "paintsplash.h"

struct Ctx02571AA0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Object02571AA0 {
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(Ctx02571AA0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object02571AA0, mValues, 0);

static void updateFromGlobals02571AA0(Object02571AA0* self)
{
    PAINTSPLASH_FUNC(0x02571AA0, void, self);
    gabi::call<f32>(0x0243BE8C, (u32)gabi::load<u32>(0x100B5EDCu));
    gabi::call<f32>(0x0243BE94, (u32)gabi::load<u32>(0x100B5EDCu));
    Ctx02571AA0* ctx = gabi::call<Ctx02571AA0*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1u;
    f32 second = gabi::call<f32>(0x0243BE8C, (u32)gabi::load<u32>(0x100B5EDCu));
    f32 third = gabi::call<f32>(0x0243BE94, (u32)gabi::load<u32>(0x100B5EDCu));
    self->mValues[1] = third, self->mValues[0] = second, self->mValues[2] = gabi::load<f32>(0x1007E08Cu);
}

VERIFY(0x02571AA0, updateFromGlobals02571AA0);
