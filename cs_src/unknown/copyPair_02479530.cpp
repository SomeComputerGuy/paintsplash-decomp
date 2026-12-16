#include "paintsplash.h"

struct Pair02479530 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    void set(u32 value0x0, u32 value0x4)
    {
        mField0x0 = value0x0;
        mField0x4 = value0x4;
    }
};

struct Manager02479530 {
    u8 _opaque;
};

struct Thread02479530 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Frame02479530 {
    u8 _pad0x8[0x8];
    Pair02479530 mLocal;
};

PAINTSPLASH_OFFSET(Pair02479530, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Thread02479530, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame02479530, mLocal, 0x8);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static void copyPair_02479530(Pair02479530* src, f32 f1)
{
    PAINTSPLASH_FUNC(0x02479530, void, src, f1);
    gabi::FrameLocal<Pair02479530> local(offsetof(Frame02479530, mLocal));
    local->set(src->mField0x0, src->mField0x4), gabi::call<void>(0x025A1FA4, local.get(), f1), gabi::call<Thread02479530*>(0x0211CF98, gabi::at<Manager02479530>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
}

VERIFY(0x02479530, copyPair_02479530);
