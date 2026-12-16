#include "paintsplash.h"

struct ReleaseObj025A1914 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ReleaseObj025A1914, mField0x0, 0x0);

static void releaseObjectFields_025A1914(ReleaseObj025A1914* obj, u32 flags)
{
    PAINTSPLASH_FUNC(0x025A1914, void, obj, flags);
    if (obj != nullptr) {
        gabi::call<void>(0x026F55BC, gabi::at<ReleaseObj025A1914>(gabi::ea(obj) + 0x44u));
        if ((flags & 1u) != 0)
            gabi::call<void>(0x0241406C, obj);
    }
}

VERIFY(0x025A1914, releaseObjectFields_025A1914);
