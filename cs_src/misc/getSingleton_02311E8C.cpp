#include "paintsplash.h"

struct Singleton_02311E8C {
    u8 _opaque;
};

static Singleton_02311E8C* getSingleton_02311E8C()
{
    PAINTSPLASH_FUNC(0x02311E8C, Singleton_02311E8C*);
    return gabi::at<Singleton_02311E8C>(0x10036978);
}

VERIFY(0x02311E8C, getSingleton_02311E8C);
