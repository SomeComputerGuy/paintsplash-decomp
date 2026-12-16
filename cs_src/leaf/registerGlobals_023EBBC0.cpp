#include "paintsplash.h"

struct Registration023EBBC0 {
    be<u32> mAddress;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(Registration023EBBC0, mAddress, 0x00);
PAINTSPLASH_OFFSET(Registration023EBBC0, mSize, 0x04);

static void registerGlobals_023EBBC0()
{
    PAINTSPLASH_FUNC(0x023EBBC0, void);
    gabi::at<Registration023EBBC0>(0x1012E6E8u)->mAddress = 0x1012E3D0u, gabi::at<Registration023EBBC0>(0x1012E6E8u)->mSize = 0x22u, gabi::at<Registration023EBBC0>(0x1012E6F0u)->mAddress = 0x1012E568u, gabi::at<Registration023EBBC0>(0x1012E6F0u)->mSize = 0xC0u;
}

VERIFY(0x023EBBC0, registerGlobals_023EBBC0);
