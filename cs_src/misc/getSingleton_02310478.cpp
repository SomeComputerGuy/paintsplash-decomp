#include "paintsplash.h"

struct Singleton_02310478 {
    u8 _opaque;
};

static Singleton_02310478* getSingleton_02310478()
{
    PAINTSPLASH_FUNC(0x02310478, Singleton_02310478*);
    return gabi::at<Singleton_02310478>(0x100366C8);
}

VERIFY(0x02310478, getSingleton_02310478);
