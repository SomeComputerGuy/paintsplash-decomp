#include "paintsplash.h"

static void notifyState027046A0(s32 arg3)
{
    PAINTSPLASH_FUNC(0x027046A0, void, arg3);
    if (arg3 == 0) {
        u32 result = gabi::call<u32>(0x02413DAC, 0x10u);
        if (result != 0u) {
            gabi::call<void>(0x026F403C, result);
        }
        return;
    }
    gabi::call<void>(0x026F403C, (u32)arg3);
}

VERIFY(0x027046A0, notifyState027046A0);
