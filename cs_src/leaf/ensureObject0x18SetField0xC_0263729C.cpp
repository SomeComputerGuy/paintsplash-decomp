#include "paintsplash.h"

struct Target0263729C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Target0263729C, mField0xC, 0xC);

static Target0263729C* ensureObject0x18SetField0xC_0263729C(Target0263729C* object)
{
    PAINTSPLASH_FUNC(0x0263729C, Target0263729C*, object);
    Target0263729C* result = object;
    if (result == nullptr)
        result = gabi::at<Target0263729C>(gabi::call<u32>(0x02413DAC, 0x18u));
    if (result != nullptr)
        result->mField0xC = 0xFFFFFFFFu;
    return result;
}

VERIFY(0x0263729C, ensureObject0x18SetField0xC_0263729C);
