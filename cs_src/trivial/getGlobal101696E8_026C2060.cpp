#include "paintsplash.h"

struct Global101696E8 {
    u8 _opaque;
};

static Global101696E8* getGlobal101696E8_026C2060()
{
    PAINTSPLASH_FUNC(0x026C2060, Global101696E8*);
    return gabi::at<Global101696E8>(0x101696E8u);
}

VERIFY(0x026C2060, getGlobal101696E8_026C2060);
