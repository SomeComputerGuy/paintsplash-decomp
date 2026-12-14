#include "paintsplash.h"

static void* getGlobal10038EDC_0233EB58()
{
    PAINTSPLASH_FUNC(0x0233EB58, void*);
    return gabi::at<u8>(0x10038EDC);
}

VERIFY(0x0233EB58, getGlobal10038EDC_0233EB58);
