#include "paintsplash.h"

struct Quad02521A2C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Quad02521A2C, mField0x0, 0);
PAINTSPLASH_OFFSET(Quad02521A2C, mField0xC, 0xC);

struct Frame02521A2C {
    u8 _pad0x0[8];
    Quad02521A2C mQuad;
};

PAINTSPLASH_OFFSET(Frame02521A2C, mQuad, 8);

static void processObject_02521A2C(Quad02521A2C* self)
{
    PAINTSPLASH_FUNC(0x02521A2C, void, self);
    gabi::Local<Frame02521A2C> frame;
    frame->mQuad.mField0x0 = (u32)self->mField0x0, frame->mQuad.mField0x4 = (u32)self->mField0x4, frame->mQuad.mField0x8 = (u32)self->mField0x8, frame->mQuad.mField0xC = (u32)self->mField0xC;
    u32 result = gabi::call<u32>(0x0226DBCCu, &frame->mQuad);
    u32 check = gabi::call<u32>(0x022637E0u, result);
    if (check == 0u) {
        u32 inner;
        f32 value;
        inner = gabi::load<u32>(result + 0x974u), value = gabi::load<f32>(0x1006C4A0u);
        u32 callResult = gabi::call<u32>(0x02515D00u, result, 0u, 0u, value);
        u32 fn = gabi::load<u32>(inner + 0x10Cu);
        gabi::call_ptr<void>(fn, result, callResult, 0u, 0u);
    }
    u32 global = gabi::load<u32>(0x100B5F3Cu);
    u32 created = gabi::call<u32>(0x0211CF98u, global);
    gabi::store<u32>(created + 0x14u, 1u);
}

VERIFY(0x02521A2C, processObject_02521A2C);
