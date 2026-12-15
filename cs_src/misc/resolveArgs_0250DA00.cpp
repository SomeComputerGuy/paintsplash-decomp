#include "paintsplash.h"

static void resolveArgs0250DA00(u32 firstArg, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x0250DA00, void, firstArg, secondArg, thirdArg);
    u32 context = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    u32 resolvedSecond = gabi::call<u32>(0x0211E564, secondArg);
    u32 fallback = *gabi::at<be<u8>>(resolvedSecond) != 0 ? gabi::call<u32>(0x0211E564, secondArg) : 0u;
    u32 resolvedThird = gabi::call<u32>(0x0211E564, thirdArg);
    u32 resolvedFirst = gabi::call<u32>(0x0211E564, firstArg);
    gabi::call<void>(0x0224B56C, resolvedFirst, fallback, resolvedThird);
    *gabi::at<be<u32>>(context + 0x14u) = 1u;
}

VERIFY(0x0250DA00, resolveArgs0250DA00);
