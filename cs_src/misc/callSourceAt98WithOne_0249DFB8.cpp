#include "paintsplash.h"

struct FlaggedGlobalObject0249DFB8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject0249DFB8, mField0x14, 0x14);

struct SourceHolder0249DFB8 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(SourceHolder0249DFB8, mField0x98, 0x98);

struct GlobalPointer0249DFB8 {
    be<u32> mPtr;
};

static void callSourceAt98WithOne_0249DFB8()
{
    PAINTSPLASH_FUNC(0x0249DFB8, void);
    u32 source = gabi::at<SourceHolder0249DFB8>(gabi::at<GlobalPointer0249DFB8>((0x100B5F40u & ~3u))->mPtr.get())->mField0x98.get();
    gabi::call<void>(0x0214F118, source, 1u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer0249DFB8>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject0249DFB8>(source)->mField0x14 = 1u;
}

VERIFY(0x0249DFB8, callSourceAt98WithOne_0249DFB8);
