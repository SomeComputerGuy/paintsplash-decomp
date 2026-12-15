#include "paintsplash.h"

static void releaseAndRegister_025E05A0(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025E05A0, void, self, flag);
    if (self == 0u) {
        return;
    }
    u32 inner = gabi::load<u32>(self + 0xC);
    {
        gabi::store<u32>(self + 0x34, 0x10089E90u);
    }
    if ((s32)inner != 0) {
        u32 holder = gabi::load<u32>(inner);
        u32 fnOwner = gabi::load<u32>(holder);
        u32 fn = gabi::load<u32>(fnOwner + 0x24);
        gabi::call_ptr<void>(fn, holder, gabi::load<u32>(inner + 4));
        {
            u32 innerAgain = gabi::load<u32>(self + 0xC);
            u32 holderAgain = gabi::load<u32>(innerAgain);
            u32 fnOwnerAgain = gabi::load<u32>(holderAgain);
            u32 fnAgain = gabi::load<u32>(fnOwnerAgain + 0x24);
            gabi::call_ptr<void>(fnAgain, holderAgain, innerAgain);
            {
                gabi::store<u32>(self + 0xC, 0u);
            }
        }
    }
    gabi::store<u32>(self, 0x10089E7Cu);
    if ((flag & 1u) != 0u) {
        gabi::call<void>(0x02414164, self);
    }
}

VERIFY(0x025E05A0, releaseAndRegister_025E05A0);
