#include "paintsplash.h"

struct Singleton_022A6E30 {
    u8 _opaque;
};

static Singleton_022A6E30* getSingleton_022A6E30()
{
    PAINTSPLASH_FUNC(0x022A6E30, Singleton_022A6E30*);
    return gabi::at<Singleton_022A6E30>(0x1002CDFC);
}

VERIFY(0x022A6E30, getSingleton_022A6E30);
