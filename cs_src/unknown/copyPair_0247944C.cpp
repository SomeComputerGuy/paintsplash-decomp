#include "paintsplash.h"

struct Pair0247944C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    void set(u32 value0x0, u32 value0x4)
    {
        mField0x0 = value0x0;
        mField0x4 = value0x4;
    }
};

struct Manager0247944C {
    u8 _opaque;
};

struct Thread0247944C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Frame0247944C {
    u8 _pad0x8[0x8];
    Pair0247944C mLocal;
};

PAINTSPLASH_OFFSET(Pair0247944C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Thread0247944C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame0247944C, mLocal, 0x8);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static void copyPair_0247944C(Pair0247944C* src, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x0247944C, void, src, f1, f2);
    gabi::FrameLocal<Pair0247944C> local(offsetof(Frame0247944C, mLocal));
    local->set(src->mField0x0, src->mField0x4), gabi::call<void>(0x025A1DD8, local.get(), f1, f2), gabi::call<Thread0247944C*>(0x0211CF98, gabi::at<Manager0247944C>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
}

VERIFY(0x0247944C, copyPair_0247944C);
