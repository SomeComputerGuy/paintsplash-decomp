#include "paintsplash.h"

struct Result022D9CDC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

struct Object022D9CDC {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Result022D9CDC, mField0x20, 0x20);

static u32 call02267524IfField0x20Equals1_022D9CDC(u32 unusedArgR3, Object022D9CDC* self)
{
    PAINTSPLASH_FUNC(0x022D9CDC, u32, unusedArgR3, self);
    u32 result = gabi::call<u32>(0x0226096C, self);
    if (gabi::at<Result022D9CDC>(result)->mField0x20 != 1u)
        return result;
    gabi::call<void>(0x022645D8, self, 0u);
    return gabi::call<u32>(0x02267524, self);
}

VERIFY(0x022D9CDC, call02267524IfField0x20Equals1_022D9CDC);
