#include "paintsplash.h"

static void dispatchBySecondArg_026E69DC(u32 arg0, u32 selector, u32 arg2)
{
    PAINTSPLASH_FUNC(0x026E69DC, void, arg0, selector, arg2);
    if (selector < 1u) {
        gabi::tail_ptr<void>(0x026E65F0, arg0, arg2);
    } else if (selector == 1u) {
        gabi::tail_ptr<void>(0x026E67AC, arg0, arg2);
    } else if (selector == 2u) {
        gabi::tail_ptr<void>(0x026E68C4, arg0, arg2);
    }
}

VERIFY(0x026E69DC, dispatchBySecondArg_026E69DC);
