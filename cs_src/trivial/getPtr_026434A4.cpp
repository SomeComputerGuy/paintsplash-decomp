#include "paintsplash.h"

static void* getPtr_026434A4()
{
    PAINTSPLASH_FUNC(0x026434A4, void*);
    return gabi::at<u8>(0x10093810);
}

VERIFY(0x026434A4, getPtr_026434A4);
