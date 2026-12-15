#include "paintsplash.h"

struct GlobalObject026F4560 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(GlobalObject026F4560, mField0x1C, 0x1C);

static u32 getGlobalState026F4560()
{
    PAINTSPLASH_FUNC(0x026F4560, u32);
    if ((s32)gabi::load<u32>(0x100D2600u) == 0) {
        gabi::store<u32>(0x100D2600u, 1u);
        {
            gabi::call<void>(0x026DABF0, 0x100D1D10u); gabi::call<void>(0x0274626C, 0x100CE5A4u);
        }
    }
    u32 state = gabi::at<GlobalObject026F4560>(0x100D1D10u)->mField0x1C;
    if (state == 0u) return 2u; if (state == 1u) return 1u;
    return 0u;
}

VERIFY(0x026F4560, getGlobalState026F4560);
