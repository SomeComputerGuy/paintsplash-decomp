#include "paintsplash.h"

struct FloatData02375A24 {
    u8 _pad0x04[0x04];
    be<f32> mFloat0x04;
    be<f32> mFloat0x08;
    be<f32> mFloat0x0C;
    be<f32> mFloat0x10;
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<u32> mFlags0x1C;
};

struct TransformTarget02375A24 {
    u8 _opaque;
};

struct FloatForward02375A24 {
    u8 _pad0x178[0x178];
    gptr<FloatData02375A24> mData0x178;
    u8 _pad0x04[0x04];
    gptr<TransformTarget02375A24> mTarget0x180;
};

PAINTSPLASH_OFFSET(FloatData02375A24, mFlags0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatForward02375A24, mData0x178, 0x178);
PAINTSPLASH_OFFSET(FloatForward02375A24, mTarget0x180, 0x180);

static void dispatchWithFloats_02375A24(FloatForward02375A24* self)
{
    PAINTSPLASH_FUNC(0x02375A24, void, self);
    FloatData02375A24* data = self->mData0x178.get();
    u32 flag = ((u32)data->mFlags0x1C >> 27) & 1u;
    gabi::tail_ptr<void>(0x0237D904u, self->mTarget0x180.get(), flag, (f32)data->mFloat0x04,
                         (f32)data->mFloat0x08, (f32)data->mFloat0x0C, (f32)data->mFloat0x10,
                         (f32)data->mFloat0x14, (f32)data->mFloat0x18);
}

VERIFY(0x02375A24, dispatchWithFloats_02375A24);
