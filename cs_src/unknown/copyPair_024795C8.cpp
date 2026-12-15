#include "paintsplash.h"

struct Pair024795C8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    void set(u32 value0x0, u32 value0x4)
    {
        mField0x0 = value0x0;
        mField0x4 = value0x4;
    }
};

struct Manager024795C8 {
    u8 _opaque;
};

struct Thread024795C8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Frame024795C8 {
    u8 _pad0x8[0x8];
    Pair024795C8 mLocal;
};

PAINTSPLASH_OFFSET(Pair024795C8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Thread024795C8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Frame024795C8, mLocal, 0x8);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static void copyPair_024795C8(Pair024795C8* src, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x024795C8, void, src, f1, f2);
    gabi::FrameLocal<Pair024795C8> local(offsetof(Frame024795C8, mLocal));
    local->set(src->mField0x0, src->mField0x4), gabi::call<void>(0x025A21AC, local.get(), f1, f2), gabi::call<Thread024795C8*>(0x0211CF98, gabi::at<Manager024795C8>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
}

VERIFY(0x024795C8, copyPair_024795C8);
