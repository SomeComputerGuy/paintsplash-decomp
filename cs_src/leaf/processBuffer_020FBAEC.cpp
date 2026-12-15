#include "paintsplash.h"

struct Buffer020FBAEC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Buffer020FBAEC, mField0x0, 0);
PAINTSPLASH_OFFSET(Buffer020FBAEC, mField0x4, 4);
PAINTSPLASH_OFFSET(Buffer020FBAEC, mField0x8, 8);
PAINTSPLASH_OFFSET(Buffer020FBAEC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Buffer020FBAEC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Buffer020FBAEC, mField0x14, 0x14);

static u32 processBuffer_020FBAEC(u32 target, u32 secondArgument, u32 value)
{
    PAINTSPLASH_FUNC(0x020FBAEC, u32, target, secondArgument, value);
    gabi::Local<Buffer020FBAEC> local;
    gabi::call<void>(0x020FB8E0, local.get(), secondArgument);
    gabi::call<void>(0x020FBA24, local.get(), value);
    gabi::call<void>(0x020FB8E0, target, local.get());
    return gabi::call<u32>(0x020FBA7C, local.get(), 2u);
}

VERIFY(0x020FBAEC, processBuffer_020FBAEC);
