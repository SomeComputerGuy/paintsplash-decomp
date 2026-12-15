#include "paintsplash.h"

struct FlaggedGlobalObject02492E20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02492E20, mField0x14, 0x14);

struct GlobalPointer02492E20 {
    be<u32> mPtr;
};

static void callSourceAt88Field1C_02492E20()
{
    PAINTSPLASH_FUNC(0x02492E20, void);
    u32 source = gabi::load<u32>(gabi::load<u32>(gabi::at<GlobalPointer02492E20>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u) + 0x1Cu);
    gabi::call<void>(0x02121268, source);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02492E20>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02492E20>(source)->mField0x14 = 1u;
}

VERIFY(0x02492E20, callSourceAt88Field1C_02492E20);
