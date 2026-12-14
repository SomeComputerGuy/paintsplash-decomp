#include "paintsplash.h"

struct Singleton_022A909C {
    u8 _opaque;
};

static Singleton_022A909C* getSingleton_022A909C()
{
    PAINTSPLASH_FUNC(0x022A909C, Singleton_022A909C*);
    return gabi::at<Singleton_022A909C>(0x1002D2B0);
}

VERIFY(0x022A909C, getSingleton_022A909C);
