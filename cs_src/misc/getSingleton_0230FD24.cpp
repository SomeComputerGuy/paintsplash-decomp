#include "paintsplash.h"

struct Singleton_0230FD24 {
    u8 _opaque;
};

static Singleton_0230FD24* getSingleton_0230FD24()
{
    PAINTSPLASH_FUNC(0x0230FD24, Singleton_0230FD24*);
    return gabi::at<Singleton_0230FD24>(0x10036660);
}

VERIFY(0x0230FD24, getSingleton_0230FD24);
