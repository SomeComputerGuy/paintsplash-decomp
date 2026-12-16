#include "paintsplash.h"

struct Src02289640 {
    u8 _opaque;
};

struct Other02289640 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
};

struct Frame02289640 {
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

PAINTSPLASH_OFFSET(Other02289640, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Other02289640, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Other02289640, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Frame02289640, mField0x8, 8);
PAINTSPLASH_OFFSET(Frame02289640, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Frame02289640, mWords, 0x18);
PAINTSPLASH_SIZE(Frame02289640, 0x48);

static const u32 kSrcIndex02289640[3] = {6, 10, 14};

static u32 run02289640(Src02289640* src, u32 otherAddr)
{
    PAINTSPLASH_FUNC(0x02289640, u32, src, otherAddr);
    gabi::FrameLocal<Frame02289640> frame(offsetof(Frame02289640, mField0x8));
    be<f32>* srcValues = reinterpret_cast<be<f32>*>(src);
    frame->mValues[0] = srcValues[kSrcIndex02289640[0]]; frame->mValues[1] = srcValues[kSrcIndex02289640[1]]; frame->mValues[2] = srcValues[kSrcIndex02289640[2]]; u32 dest = frame.a + offsetof(Frame02289640, mWords);
    if (otherAddr != dest) {
        for (u32 i = 0; i < 12; ++i) {
            frame->mWords[i] = gabi::load<u32>(otherAddr + i * 4u);
        }
    }
    frame->mValues[3] = frame->mValues[0]; frame->mValues[4] = frame->mValues[1]; frame->mValues[5] = frame->mValues[2]; Other02289640* other = gabi::at<Other02289640>(otherAddr);
    return gabi::call<u32>(0x021E4360u, dest, frame.a + offsetof(Frame02289640, mField0xC), other->mField0x30.get(), other->mField0x34.get(), other->mField0x38.get());
}

VERIFY(0x02289640, run02289640);
