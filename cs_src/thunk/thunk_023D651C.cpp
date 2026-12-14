#include "paintsplash.h"

static u32* ptr10040E80_023D651C()
{
    PAINTSPLASH_FUNC(0x023D651C, u32*);
    return gabi::at<u32>(0x10040E80);
}

VERIFY(0x023D651C, ptr10040E80_023D651C);
