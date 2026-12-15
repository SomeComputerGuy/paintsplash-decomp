#include "paintsplash.h"

struct Holder02523DFC {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Holder02523DFC, mField0x98, 0x98);

static u32 dispatchByField02523DFC(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02523DFC, u32, self, value);
    u32 first = gabi::call<u32>(0x0226DBCC, self);
    u32 second = gabi::call<u32>(0x0225A598, first);
    u32 object = gabi::at<Holder02523DFC>(second)->mField0x98;
    u32 third = gabi::call<u32>(0x021C888C, object);
    return gabi::call<u32>(0x025304E0, third, 0x1006C56Cu, value);
}

VERIFY(0x02523DFC, dispatchByField02523DFC);
