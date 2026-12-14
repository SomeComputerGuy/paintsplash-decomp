#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Global0854);

static Global0854* getGlobal0854_020D56F8()
{
    PAINTSPLASH_FUNC(0x020D56F8, Global0854*);
    return gabi::at<Global0854>(0x10010854);
}

VERIFY(0x020D56F8, getGlobal0854_020D56F8);
