#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Global234C);

static Global234C* getGlobal234C_020240B0()
{
    PAINTSPLASH_FUNC(0x020240B0, Global234C*);
    return gabi::at<Global234C>(0x1000234C);
}

VERIFY(0x020240B0, getGlobal234C_020240B0);
