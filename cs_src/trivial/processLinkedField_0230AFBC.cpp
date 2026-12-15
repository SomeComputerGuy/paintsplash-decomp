#include "paintsplash.h"

struct Holder0230AFBC {
    u8 _pad0x0[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Holder0230AFBC, mField0x58, 0x58);

static u32 processLinkedField_0230AFBC(u32 self)
{
    PAINTSPLASH_FUNC(0x0230AFBC, u32, self);
    u32 holder = gabi::call<u32>(0x02306A78, self);
    u32 field = gabi::at<Holder0230AFBC>(holder)->mField0x58;
    if (field != 0) {
        u32 first = gabi::call<u32>(0x022F1870, field);
        if (first == 0) return first;
        gabi::call<void>(0x022F06D0, field);
    }
    return gabi::call<u32>(0x02309F98, self, 8u);
}

VERIFY(0x0230AFBC, processLinkedField_0230AFBC);
