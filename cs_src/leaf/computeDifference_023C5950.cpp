#include "paintsplash.h"
#include "g_globals.h"

struct Source023C5950 {
    be<u32> mWords[24];
};

struct Frame023C5950 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
    be<f32> mFourth;
    be<u32> mSaved;
    be<u32> mData[18];
};

PAINTSPLASH_OFFSET(Source023C5950, mWords, 0x0);
PAINTSPLASH_OFFSET(Frame023C5950, mFirst, 0x0);
PAINTSPLASH_OFFSET(Frame023C5950, mSecond, 0x4);
PAINTSPLASH_OFFSET(Frame023C5950, mThird, 0x8);
PAINTSPLASH_OFFSET(Frame023C5950, mFourth, 0xC);
PAINTSPLASH_OFFSET(Frame023C5950, mSaved, 0x10);
PAINTSPLASH_OFFSET(Frame023C5950, mData, 0x14);

static f32 computeDifference_023C5950(Source023C5950* source, u32 saved, u32 extra)
{
    PAINTSPLASH_FUNC(0x023C5950, f32, source, saved, extra);
    f32 constant = g_100409F8.get();
    gabi::Local<Frame023C5950> frame;
    frame->mFirst = constant, frame->mSecond = constant, frame->mThird = constant, frame->mFourth = constant, frame->mSaved = saved, frame->mData[0] = source->mWords[0], frame->mData[1] = source->mWords[1], frame->mData[2] = source->mWords[2], frame->mData[3] = source->mWords[3], frame->mData[4] = source->mWords[4], frame->mData[5] = source->mWords[5], frame->mData[6] = source->mWords[6], frame->mData[7] = source->mWords[7], frame->mData[8] = source->mWords[8], frame->mData[11] = source->mWords[11], frame->mData[12] = source->mWords[12], frame->mData[13] = source->mWords[13], frame->mData[14] = source->mWords[14], frame->mData[15] = source->mWords[15], frame->mData[16] = source->mWords[16], frame->mData[17] = source->mWords[17], gabi::store<f32>(frame.a + 0x38u, constant), gabi::store<f32>(frame.a + 0x3Cu, constant);
    gabi::call<void>(0x023C52B4, frame.a + 0x14u, frame.a, frame.a + 0x10u, extra);
    return frame->mThird - frame->mFirst;
}

VERIFY(0x023C5950, computeDifference_023C5950);
