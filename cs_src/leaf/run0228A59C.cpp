#include "paintsplash.h"

struct Src0228A59C {
    u8 _opaque;
};

struct Other0228A59C {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
};

struct Frame0228A59C {
    union {
        be<f32> mValues[6];
        struct {
            be<f32> mValue0;
            be<f32> mValue1;
            be<f32> mField0x8;
            be<f32> mField0xC;
            be<f32> mValue4;
            be<f32> mValue5;
        };
    };
    be<u32> mWords[12];
};

PAINTSPLASH_OFFSET(Other0228A59C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Other0228A59C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Other0228A59C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Frame0228A59C, mField0x8, 8);
PAINTSPLASH_OFFSET(Frame0228A59C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Frame0228A59C, mWords, 0x18);
PAINTSPLASH_SIZE(Frame0228A59C, 0x48);

static const u32 kSrcIndex0228A59C[3] = {3, 7, 11};

static u32 run0228A59C(Src0228A59C* src, u32 otherAddr)
{
    PAINTSPLASH_FUNC(0x0228A59C, u32, src, otherAddr);
    gabi::FrameLocal<Frame0228A59C> frame(offsetof(Frame0228A59C, mField0x8));
    be<f32>* srcValues = reinterpret_cast<be<f32>*>(src);
    frame->mValues[0] = srcValues[kSrcIndex0228A59C[0]]; frame->mValues[1] = srcValues[kSrcIndex0228A59C[1]]; frame->mValues[2] = srcValues[kSrcIndex0228A59C[2]]; u32 dest = frame.a + offsetof(Frame0228A59C, mWords);
    if (otherAddr != dest) {
        for (u32 i = 0; i < 12; ++i) {
            frame->mWords[i] = gabi::load<u32>(otherAddr + i * 4u);
        }
    }
    frame->mValues[3] = frame->mValues[0]; frame->mValues[4] = frame->mValues[1]; frame->mValues[5] = frame->mValues[2]; Other0228A59C* other = gabi::at<Other0228A59C>(otherAddr);
    return gabi::call<u32>(0x021E4360u, dest, frame.a + offsetof(Frame0228A59C, mField0xC), other->mField0x30.get(), other->mField0x34.get(), other->mField0x38.get());
}

VERIFY(0x0228A59C, run0228A59C);
