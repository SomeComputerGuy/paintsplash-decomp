#include "paintsplash.h"

struct Singleton_0230F430 {
    u8 _opaque;
};

static Singleton_0230F430* getSingleton_0230F430()
{
    PAINTSPLASH_FUNC(0x0230F430, Singleton_0230F430*);
    return gabi::at<Singleton_0230F430>(0x1003653C);
}

VERIFY(0x0230F430, getSingleton_0230F430);
