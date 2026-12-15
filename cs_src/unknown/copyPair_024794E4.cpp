#include "paintsplash.h"

struct Pair024794E4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    void set(u32 value0x0, u32 value0x4)
    {
        mField0x0 = value0x0;
        mField0x4 = value0x4;
    }
};

struct Manager024794E4 {
    u8 _opaque;
};

struct Thread024794E4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Frame024794E4 {
    u8 _pad0x8[0x8];
    Pair024794E4 mLocal;
};

PAINTSPLASH_OFFSET(Pair024794E4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Thread024794E4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame024794E4, mLocal, 0x8);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static void copyPair_024794E4(Pair024794E4* src, f32 f1)
{
    PAINTSPLASH_FUNC(0x024794E4, void, src, f1);
    gabi::FrameLocal<Pair024794E4> local(offsetof(Frame024794E4, mLocal));
    local->set(src->mField0x0, src->mField0x4), gabi::call<void>(0x025A1F18, local.get(), f1), gabi::call<Thread024794E4*>(0x0211CF98, gabi::at<Manager024794E4>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
}

VERIFY(0x024794E4, copyPair_024794E4);
