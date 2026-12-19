#include "paintsplash.h"
#include "g_globals.h"

struct Buffer02586598 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void copyBuffer_02586598()
{
    PAINTSPLASH_FUNC(0x02586598, void);
    gabi::Local<Buffer02586598> source;
    gabi::Local<Buffer02586598> copy;
    gabi::call<void>(0x025E4910, source.get(), g_100B5F7C.get(), 0u);
    copy->mField0x0 = source->mField0x0, copy->mField0x4 = source->mField0x4, copy->mField0x8 = source->mField0x8, copy->mField0xC = source->mField0xC;
    gabi::call<void>(0x0258652C, copy.get());
}

VERIFY(0x02586598, copyBuffer_02586598);
