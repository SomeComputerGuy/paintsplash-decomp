#include "paintsplash.h"

struct StoreField0xB40245127CObj {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(StoreField0xB40245127CObj, mField0xB4, 0xB4);

static u32 storeField0xB4AndInvoke02450784(StoreField0xB40245127CObj* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0245127C, u32, self, value);
    self->mField0xB4 = value;
    return gabi::call<u32>(0x02450784, self, 4u);
}
VERIFY(0x0245127C, storeField0xB4AndInvoke02450784);
