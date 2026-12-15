#include "paintsplash.h"

static u32 classifyAndFreeObject_027099C4(u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x027099C4, u32, firstArg, secondArg);
    u32 result = gabi::call<u32>(0x02709314u, firstArg);
    if ((s32)result == -2) {
        return 0xFF676984u;
    }
    if ((s32)result >= 0) {
        return 0xFF676985u;
    }
    if (firstArg == 0) {
        return 0xFF676985u;
    }
    u32 classifyResult = gabi::call<u32>(0x02709328u, 8u, 0u, gabi::load<u32>(firstArg));
    if (classifyResult != 0) {
        return classifyResult;
    }
    if (secondArg == 0) {
        return 0xFF676984u;
    }
    u32 releaseResult = gabi::call<u32>(0x0270AD60u, firstArg);
    if (releaseResult != 0) {
        return releaseResult;
    }
    gabi::call<void>(0xC0004558u, secondArg, firstArg);
    return 0u;
}

VERIFY(0x027099C4, classifyAndFreeObject_027099C4);
