#include "paintsplash.h"

struct TransformSource025F4534 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x60[0x8];
    be<u32> mField0x60;
    u8 _pad0x184[0x120];
    be<f32> mValue0x184;
};

PAINTSPLASH_OFFSET(TransformSource025F4534, mField0x54, 0x54);
PAINTSPLASH_OFFSET(TransformSource025F4534, mField0x60, 0x60);
PAINTSPLASH_OFFSET(TransformSource025F4534, mValue0x184, 0x184);

struct TransformTarget025F4534 {
    u8 _pad0xA8[0xA8];
    be<f32> mValue0xA8;
    be<f32> mValue0xAC;
    be<f32> mValue0xB0;
};

PAINTSPLASH_OFFSET(TransformTarget025F4534, mValue0xA8, 0xA8);
PAINTSPLASH_OFFSET(TransformTarget025F4534, mValue0xAC, 0xAC);
PAINTSPLASH_OFFSET(TransformTarget025F4534, mValue0xB0, 0xB0);

struct FloatTriple025F4534 {
    be<f32> mValue0x0;
    be<f32> mValue0x4;
    be<f32> mValue0x8;
};

struct FloatConstant025F4534 {
    be<f32> mValue0x0;
};

static void updateTransformFields_025F4534(TransformSource025F4534* self)
{
    PAINTSPLASH_FUNC(0x025F4534, void, self);
    if (gabi::call<s32>(0x02414A40, self->mField0x60.get() + 0x10u) == 0) {
        return;
    }
    gabi::Local<FloatTriple025F4534> values;
    gabi::call<void>(0x02631CDC, values.get(), self->mField0x54.get(), 0x1008C244u);
    u32 target = gabi::call<u32>(0x02414A40, self->mField0x60.get() + 0x10u); f32 sum = values->mValue0x8.get() + gabi::at<FloatConstant025F4534>(0x1008C240u)->mValue0x0.get();
    gabi::at<TransformTarget025F4534>(target)->mValue0xA8 = self->mValue0x184.get(); gabi::at<TransformTarget025F4534>(target)->mValue0xAC = values->mValue0x4.get(); gabi::at<TransformTarget025F4534>(target)->mValue0xB0 = sum;
}

VERIFY(0x025F4534, updateTransformFields_025F4534);
