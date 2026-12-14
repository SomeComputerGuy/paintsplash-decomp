#include "paintsplash.h"

struct Global02132920 {
    u8 _opaque;
};

static Global02132920* getGlobal02132920_02132920()
{
    PAINTSPLASH_FUNC(0x02132920, Global02132920*);
    return gabi::at<Global02132920>(0x10017930u);
}

VERIFY(0x02132920, getGlobal02132920_02132920);
