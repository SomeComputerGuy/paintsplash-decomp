#include "paintsplash.h"

struct Singleton_022A5688 {
    u8 _opaque;
};

static Singleton_022A5688* getSingleton_022A5688()
{
    PAINTSPLASH_FUNC(0x022A5688, Singleton_022A5688*);
    return gabi::at<Singleton_022A5688>(0x1002CBCC);
}

VERIFY(0x022A5688, getSingleton_022A5688);
