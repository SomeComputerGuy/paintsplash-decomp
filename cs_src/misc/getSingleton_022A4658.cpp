#include "paintsplash.h"

struct Singleton_022A4658 {
    u8 _opaque;
};

static Singleton_022A4658* getSingleton_022A4658()
{
    PAINTSPLASH_FUNC(0x022A4658, Singleton_022A4658*);
    return gabi::at<Singleton_022A4658>(0x1002CA40);
}

VERIFY(0x022A4658, getSingleton_022A4658);
