#include "paintsplash.h"

static char* copyString02746684(char* dst, char* src)
{
    PAINTSPLASH_FUNC(0x02746684, char*, dst, src);
    u32 index = 0;
    for (;;) {
        u8 byte = gabi::load<u8>(gabi::ea(src) + index);
        gabi::store<u8>(gabi::ea(dst) + index, byte);
        if (byte == 0) {
            break;
        }
        index++;
    }
    return dst;
}

VERIFY(0x02746684, copyString02746684);
