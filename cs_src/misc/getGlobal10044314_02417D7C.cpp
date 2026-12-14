#include "paintsplash.h"

static u8* getGlobal10044314_02417D7C()
{
    PAINTSPLASH_FUNC(0x02417D7C, u8*);
    return gabi::at<u8>(0x10044314u);
}

VERIFY(0x02417D7C, getGlobal10044314_02417D7C);
