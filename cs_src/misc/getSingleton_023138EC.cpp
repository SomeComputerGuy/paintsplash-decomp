#include "paintsplash.h"

struct Singleton_023138EC {
    u8 _opaque;
};

static Singleton_023138EC* getSingleton_023138EC()
{
    PAINTSPLASH_FUNC(0x023138EC, Singleton_023138EC*);
    return gabi::at<Singleton_023138EC>(0x10036A60);
}

VERIFY(0x023138EC, getSingleton_023138EC);
