#include "paintsplash.h"

struct Vec4Local0258772C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Vec4Local0258772C, mField0xC, 0xC);

static void resolveAndSubmitB_0258772C()
{
    PAINTSPLASH_FUNC(0x0258772C, void);
    gabi::Local<Vec4Local0258772C> source;
    u32 global = (u32)*gabi::at<be<u32>>(0x100B5F7Cu);
    gabi::call<void>(0x025E4910, source.get(), global, 0u);
    gabi::Local<Vec4Local0258772C> copy;
    copy->mField0x0 = source->mField0x0, copy->mField0x4 = source->mField0x4, copy->mField0x8 = source->mField0x8, copy->mField0xC = source->mField0xC;
    gabi::call<void>(0x025E5854, global, copy.get());
    u32 holder = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3Cu));
    gabi::at<be<u32>>(holder + 0x14u)[0] = 1;
}

VERIFY(0x0258772C, resolveAndSubmitB_0258772C);
