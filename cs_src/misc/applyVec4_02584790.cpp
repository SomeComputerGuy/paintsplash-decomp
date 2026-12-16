#include "paintsplash.h"

struct Vec402584790 {
    be<u32> mWords[4];
};

struct Obj02584790 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Frame02584790 {
    Vec402584790 mTemp;
    Vec402584790 mCopy0;
    Vec402584790 mCopy1;
    Vec402584790 mCopy2;
    Vec402584790 mCopy3;
    Vec402584790 mCopy4;
    Vec402584790 mCopy5;
};

PAINTSPLASH_OFFSET(Obj02584790, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame02584790, mTemp, 0x00);
PAINTSPLASH_OFFSET(Frame02584790, mCopy0, 0x10);
PAINTSPLASH_OFFSET(Frame02584790, mCopy5, 0x60);

static void copyVec402584790(Vec402584790* dst, Vec402584790* src)
{
    dst->mWords[0] = src->mWords[0];
    dst->mWords[1] = src->mWords[1];
    dst->mWords[2] = src->mWords[2];
    dst->mWords[3] = src->mWords[3];
}

static void applyVec4_02584790(void)
{
    PAINTSPLASH_FUNC(0x02584790, void);
    gabi::FrameLocal<Frame02584790> frame(offsetof(Frame02584790, mCopy0) - sizeof(Vec402584790) / (sizeof(Vec402584790) / sizeof(u64)));
    Vec402584790* temp = &frame->mTemp;
    u32 globalArg;
    globalArg = gabi::load<u32>(0x100B5F7Cu);
    gabi::call<void>(0x025E4910u, temp, globalArg, 0u);
    copyVec402584790(&frame->mCopy0, temp);
    gabi::call<void>(0x025E5624u, globalArg, &frame->mCopy0, 6u);
    copyVec402584790(&frame->mCopy1, temp);
    gabi::call<void>(0x025E57F4u, globalArg, &frame->mCopy1, 1u);
    copyVec402584790(&frame->mCopy2, temp);
    gabi::call<void>(0x025E5684u, globalArg, &frame->mCopy2, 0u);
    copyVec402584790(&frame->mCopy3, temp);
    gabi::call<void>(0x025E56E4u, globalArg, &frame->mCopy3);
    copyVec402584790(&frame->mCopy4, temp);
    gabi::call<void>(0x025E5734u, globalArg, &frame->mCopy4, 0u);
    copyVec402584790(&frame->mCopy5, temp);
    gabi::call<void>(0x025E5854u, globalArg, &frame->mCopy5);
    Obj02584790* obj = gabi::call<Obj02584790*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    obj->mField0x14 = 1;
}

VERIFY(0x02584790, applyVec4_02584790);
