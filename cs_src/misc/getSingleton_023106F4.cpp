#include "paintsplash.h"

struct Singleton_023106F4 {
    u8 _opaque;
};

static Singleton_023106F4* getSingleton_023106F4()
{
    PAINTSPLASH_FUNC(0x023106F4, Singleton_023106F4*);
    return gabi::at<Singleton_023106F4>(0x100367F4);
}

VERIFY(0x023106F4, getSingleton_023106F4);
