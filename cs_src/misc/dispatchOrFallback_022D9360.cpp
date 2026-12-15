#include "paintsplash.h"

struct Object022D9360 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object022D9360, mField0xC, 0xC);

static u32 dispatchOrFallback_022D9360(Object022D9360* self)
{
    PAINTSPLASH_FUNC(0x022D9360, u32, self);
    u32 object = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self) + 0xCu)) + 4u);
    if (object != 0u) {
        u32 function = gabi::load<u32>(gabi::load<u32>(object + 0x974u) + 0x204u);
        u32 result = gabi::call_ptr<u32>(function, object);
        if (result == 0u) return 0u;
    }
    return gabi::call<u32>(0x022516E4, gabi::at<u8>(gabi::ea(self) + 0xCu));
}

VERIFY(0x022D9360, dispatchOrFallback_022D9360);
