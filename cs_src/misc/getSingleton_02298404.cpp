#include "paintsplash.h"

struct Singleton_02298404 {
    u8 _opaque;
};

static Singleton_02298404* getSingleton_02298404()
{
    PAINTSPLASH_FUNC(0x02298404, Singleton_02298404*);
    return gabi::at<Singleton_02298404>(0x1002B528);
}

VERIFY(0x02298404, getSingleton_02298404);
