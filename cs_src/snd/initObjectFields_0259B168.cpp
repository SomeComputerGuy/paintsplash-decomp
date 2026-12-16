#include "paintsplash.h"

struct InitObj0259B168 {
    u8 _pad0x0[0x44];
    be<u32> mField0x44;
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(InitObj0259B168, mField0x44, 0x44);
PAINTSPLASH_OFFSET(InitObj0259B168, mField0x48, 0x48);

static void initObjectFields_0259B168(InitObj0259B168* obj, u32 value)
{
    PAINTSPLASH_FUNC(0x0259B168, void, obj, value);
    if (obj == nullptr) {
        obj = gabi::at<InitObj0259B168>(gabi::call<u32>(0x02413DAC, 0x4Cu));
        if (obj == nullptr)
            return;
    }
    u64 fields = ((u64)value << 32) | 0x10086020u;
    gabi::store<u64>(gabi::ea(obj) + 0x44u, fields);
}

VERIFY(0x0259B168, initObjectFields_0259B168);
