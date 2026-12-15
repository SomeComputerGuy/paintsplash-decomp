#include "paintsplash.h"

struct Obj02398E38 {
    be<u32> mField0x0;
};

struct Frame02398E38 {
    u8 _pad0x8[0x8];
    be<u32> mOut0x8;
    be<u32> mOut0xC;
    be<u32> mOut0x10;
    be<u32> mOut0x14;
};

PAINTSPLASH_OFFSET(Frame02398E38, mOut0x8, 0x8);
PAINTSPLASH_OFFSET(Frame02398E38, mOut0xC, 0xC);
PAINTSPLASH_OFFSET(Frame02398E38, mOut0x10, 0x10);
PAINTSPLASH_OFFSET(Frame02398E38, mOut0x14, 0x14);

static void convertPair_02398E38(Obj02398E38* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x02398E38, void, self, arg2, arg3);
    gabi::FrameLocal<be<u32>> out0x8(offsetof(Frame02398E38, mOut0x8));
    gabi::FrameLocal<be<u32>> out0xC(offsetof(Frame02398E38, mOut0xC));
    gabi::FrameLocal<be<u32>> out0x10(offsetof(Frame02398E38, mOut0x10));
    gabi::FrameLocal<be<u32>> out0x14(offsetof(Frame02398E38, mOut0x14));
    u32 inner = self->mField0x0;
    gabi::call<void>(0x0235A6F8, inner, out0x10.get(), out0x14.get(), out0x8.get(), out0xC.get());
    u32 innerAgain = self->mField0x0;
    gabi::call<void>(0x0235A71C, innerAgain, arg2, arg3, (u32)*out0x8, (u32)*out0xC);
}

VERIFY(0x02398E38, convertPair_02398E38);
