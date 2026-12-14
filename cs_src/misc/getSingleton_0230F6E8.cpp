#include "paintsplash.h"

struct Singleton_0230F6E8 {
    u8 _opaque;
};

static Singleton_0230F6E8* getSingleton_0230F6E8()
{
    PAINTSPLASH_FUNC(0x0230F6E8, Singleton_0230F6E8*);
    return gabi::at<Singleton_0230F6E8>(0x100365DC);
}

VERIFY(0x0230F6E8, getSingleton_0230F6E8);
