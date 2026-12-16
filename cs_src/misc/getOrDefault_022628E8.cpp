#include "paintsplash.h"


struct Word022628E8 {
    be<u32> mValue0x0;
};

static u32 getOrDefault_022628E8(u32 argR3)
{
    PAINTSPLASH_FUNC(0x022628E8, u32, argR3);
    u32 firstResult = gabi::call<u32>(0x0226272C, argR3);
    u32 result = gabi::call<u32>(0x023D4C40, firstResult);
    if (result == 0u) {
        return 0x1002A724u;
    }
    return gabi::at<Word022628E8>(result)->mValue0x0;
}

VERIFY(0x022628E8, getOrDefault_022628E8);
