#include "paintsplash.h"

struct FlaggedGlobalObject0249DFFC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject0249DFFC, mField0x14, 0x14);

struct SourceHolder0249DFFC {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(SourceHolder0249DFFC, mField0x98, 0x98);

struct GlobalPointer0249DFFC {
    be<u32> mPtr;
};

static void callSourceAt98WithTwo_0249DFFC()
{
    PAINTSPLASH_FUNC(0x0249DFFC, void);
    u32 source = gabi::at<SourceHolder0249DFFC>(gabi::at<GlobalPointer0249DFFC>((0x100B5F40u & ~3u))->mPtr.get())->mField0x98.get();
    gabi::call<void>(0x0214F118, source, 2u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer0249DFFC>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject0249DFFC>(source)->mField0x14 = 1u;
}

VERIFY(0x0249DFFC, callSourceAt98WithTwo_0249DFFC);
