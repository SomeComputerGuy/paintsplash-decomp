#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Global1F74);

static Global1F74* getGlobal1F74_020118F0()
{
    PAINTSPLASH_FUNC(0x020118F0, Global1F74*);
    return gabi::at<Global1F74>(0x10001F74);
}

VERIFY(0x020118F0, getGlobal1F74_020118F0);
