#include "paintsplash.h"

struct Singleton_02311474 {
    u8 _opaque;
};

static Singleton_02311474* getSingleton_02311474()
{
    PAINTSPLASH_FUNC(0x02311474, Singleton_02311474*);
    return gabi::at<Singleton_02311474>(0x10036888);
}

VERIFY(0x02311474, getSingleton_02311474);
