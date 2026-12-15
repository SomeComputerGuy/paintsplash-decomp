#include "paintsplash.h"

struct ByteObject02494448 {
    u8 _pad0x131C[0x131C];
    be<u8> mField0x131C;
};

PAINTSPLASH_OFFSET(ByteObject02494448, mField0x131C, 0x131C);

struct FlaggedGlobalObject02494448 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02494448, mField0x14, 0x14);

struct GlobalPointer02494448 {
    be<u32> mPtr;
};

static void clearByteAt131C_02494448()
{
    PAINTSPLASH_FUNC(0x02494448, void);
    u32 object = gabi::load<u32>(gabi::at<GlobalPointer02494448>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u);
    gabi::at<ByteObject02494448>(object)->mField0x131C = 0u;
    object = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02494448>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02494448>(object)->mField0x14 = 1u;
}

VERIFY(0x02494448, clearByteAt131C_02494448);
