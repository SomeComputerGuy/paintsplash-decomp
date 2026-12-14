#include "paintsplash.h"

struct Global021300FC {
    u8 _opaque;
};

static Global021300FC* getGlobal021300FC_021300FC()
{
    PAINTSPLASH_FUNC(0x021300FC, Global021300FC*);
    return gabi::at<Global021300FC>(0x10017388u);
}

VERIFY(0x021300FC, getGlobal021300FC_021300FC);
