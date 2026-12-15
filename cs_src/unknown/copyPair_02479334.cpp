#include "paintsplash.h"

struct Pair02479334 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    void set(u32 value0x0, u32 value0x4)
    {
        mField0x0 = value0x0;
        mField0x4 = value0x4;
    }
};

struct Manager02479334 {
    u8 _opaque;
};

struct Thread02479334 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Frame02479334 {
    u8 _pad0x8[0x8];
    Pair02479334 mLocal;
};

PAINTSPLASH_OFFSET(Pair02479334, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Thread02479334, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame02479334, mLocal, 0x8);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static void copyPair_02479334(Pair02479334* src)
{
    PAINTSPLASH_FUNC(0x02479334, void, src);
    gabi::FrameLocal<Pair02479334> local(offsetof(Frame02479334, mLocal));
    local->set(src->mField0x0, src->mField0x4), gabi::call<void>(0x025A1C1C, local.get()), gabi::call<Thread02479334*>(0x0211CF98, gabi::at<Manager02479334>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
}

VERIFY(0x02479334, copyPair_02479334);
