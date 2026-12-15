#include "paintsplash.h"

struct FlaggedGlobalObject02492C28 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02492C28, mField0x14, 0x14);

struct GlobalPointer02492C28 {
    be<u32> mPtr;
};

static void callSourceAt88WithOne_02492C28()
{
    PAINTSPLASH_FUNC(0x02492C28, void);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02492C28>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u);
    gabi::call<void>(0x02121A80, source, 1u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02492C28>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02492C28>(source)->mField0x14 = 1u;
}

VERIFY(0x02492C28, callSourceAt88WithOne_02492C28);
