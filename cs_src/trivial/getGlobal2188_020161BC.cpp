#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Global2188);

static Global2188* getGlobal2188_020161BC()
{
    PAINTSPLASH_FUNC(0x020161BC, Global2188*);
    return gabi::at<Global2188>(0x10002188);
}

VERIFY(0x020161BC, getGlobal2188_020161BC);
