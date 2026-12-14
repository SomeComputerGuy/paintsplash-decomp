#include "paintsplash.h"

struct Global101696B4 {
    u8 _opaque;
};

static Global101696B4* getGlobal101696B4_026B41F0()
{
    PAINTSPLASH_FUNC(0x026B41F0, Global101696B4*);
    return gabi::at<Global101696B4>(0x101696B4u);
}

VERIFY(0x026B41F0, getGlobal101696B4_026B41F0);
