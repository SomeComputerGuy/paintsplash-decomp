#include "paintsplash.h"

static const void* getGlobal10024C84_02216CDC()
{
    PAINTSPLASH_FUNC(0x02216CDC, const void*);
    return gabi::at<const void>(0x10024C84u);
}

VERIFY(0x02216CDC, getGlobal10024C84_02216CDC);
