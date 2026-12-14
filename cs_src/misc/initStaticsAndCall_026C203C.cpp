#include "paintsplash.h"

struct Opaque026C203C {
    u8 _opaque;
};

static void initStaticsAndCall_026C203C()
{
    PAINTSPLASH_FUNC(0x026C203C, void);
    *gabi::at<be<u32>>(0x101696E0u) = 0x20u, *gabi::at<be<u32>>(0x101696E4u) = 0x100B64A4u;
    gabi::call<void>(0x026C1E80, gabi::at<Opaque026C203C>(0x101696E8u));
}

VERIFY(0x026C203C, initStaticsAndCall_026C203C);
