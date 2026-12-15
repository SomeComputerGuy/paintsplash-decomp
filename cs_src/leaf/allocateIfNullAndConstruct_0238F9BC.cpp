#include "paintsplash.h"

struct Object0238F9BC {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object0238F9BC, mField0x24, 0x24);

static Object0238F9BC* allocateIfNullAndConstruct_0238F9BC(Object0238F9BC* self, u8* arg)
{
    PAINTSPLASH_FUNC(0x0238F9BC, Object0238F9BC*, self, arg);
    u32 object = gabi::ea(self);
    if (object == 0u) {
        object = gabi::call<u32>(0x02413DAC, 0x28u);
        if (object == 0u) return nullptr;
    }
    gabi::call<void>(0x0237776C, object, arg);
    gabi::store<u32>(object + 0x24u, 0x1003D758u);
    return gabi::at<Object0238F9BC>(object);
}

VERIFY(0x0238F9BC, allocateIfNullAndConstruct_0238F9BC);
