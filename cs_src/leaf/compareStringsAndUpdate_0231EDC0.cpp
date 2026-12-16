#include "paintsplash.h"

struct Inner0231EDC0 {
    u8 _pad0x14[0x14];
    be<u32> mFn0x14;
};

struct Obj0231EDC0 {
    be<u32> mWord0x0;
    be<u32> mHolder0x4;
    u8 _pad0x48[0x48];
    be<u32> mField0x50;
    u8 _pad0x4[4];
    be<u32> mField0x58;
    be<u32> mField0x5C;
};

struct PairObj0231EDC0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Inner0231EDC0, mFn0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0231EDC0, mWord0x0, 0);
PAINTSPLASH_OFFSET(Obj0231EDC0, mHolder0x4, 4);
PAINTSPLASH_OFFSET(Obj0231EDC0, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj0231EDC0, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj0231EDC0, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(PairObj0231EDC0, mSecond0x4, 4);

static void compareStringsAndUpdate_0231EDC0(Obj0231EDC0* object, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0231EDC0, void, object, second, third);
    u32 checked = gabi::call<u32>(0x0231C808, object);
    if ((s32)checked == 0) {
        u32 checked2 = gabi::call<u32>(0x0231D034, object);
        if ((s32)checked2 == 0) return;
    }
    u32 innerAddr = gabi::call<u32>(0x0231B9C8, object);
    Obj0231EDC0* inner = gabi::at<Obj0231EDC0>(innerAddr);
    gabi::NativeFrame<0x20u> frame;
    gabi::store<u32>(frame + 8u, second), gabi::store<u32>(frame + 0xCu, 0x100374B0u);
    u32 fn = gabi::at<Inner0231EDC0>(inner->mHolder0x4)->mFn0x14;
    gabi::call_ptr<void>(fn, inner, second, third);
    u32 fn2 = gabi::at<Inner0231EDC0>(inner->mHolder0x4)->mFn0x14;
    gabi::call_ptr<void>(fn2, inner, second, third);
    u32 word0 = inner->mWord0x0, fn3 = gabi::load<u32>(gabi::load<u32>(frame + 0xCu) + 0x14u);
    gabi::call_ptr<void>(fn3, gabi::at<PairObj0231EDC0>(frame + 8u), second, third);
    u32 frameWord = gabi::load<u32>(frame + 8u);
    if (word0 == frameWord) {
        u32 thirdFirst = gabi::load<u32>(third); u32 thirdSecond = gabi::load<u32>(third + 4u);
        inner->mField0x58 = thirdFirst, inner->mField0x50 = inner->mField0x50 | 0x1000u, inner->mField0x5C = thirdSecond;
        return;
    }
    u32 a = (word0 = inner->mWord0x0, word0 - 1u), b = frameWord - 1u, remaining = 0x40001u;
    for (;;) {
        u32 ca = gabi::load<u8>(a += 1u), cb = gabi::load<u8>(b += 1u);
        if (ca != cb) return;
        if (ca == 0) break;
        if ((remaining -= 1u, remaining == 0u)) return;
    }
    inner->mField0x58 = gabi::load<u32>(third), inner->mField0x50 = inner->mField0x50 | 0x1000u, inner->mField0x5C = gabi::load<u32>(third + 4u);
}

VERIFY(0x0231EDC0, compareStringsAndUpdate_0231EDC0);
