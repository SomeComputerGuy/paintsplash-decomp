#include "paintsplash.h"

struct Vec4Local02587B70 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Vec4Local02587B70, mField0xC, 0xC);

static void resolveAndSubmitC_02587B70()
{
    PAINTSPLASH_FUNC(0x02587B70, void);
    gabi::Local<Vec4Local02587B70> source;
    u32 global = (u32)*gabi::at<be<u32>>(0x100B5F7Cu);
    gabi::call<void>(0x025E4910, source.get(), global, 0u);
    gabi::Local<Vec4Local02587B70> copy;
    copy->mField0x0 = source->mField0x0, copy->mField0x4 = source->mField0x4, copy->mField0x8 = source->mField0x8, copy->mField0xC = source->mField0xC;
    gabi::call<void>(0x025E5C2C, global, copy.get());
    u32 holder = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3Cu));
    gabi::at<be<u32>>(holder + 0x14u)[0] = 1;
}

VERIFY(0x02587B70, resolveAndSubmitC_02587B70);
