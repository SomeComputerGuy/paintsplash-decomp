#include "paintsplash.h"

struct Buffer48_0247376C {
    be<u32> mWords0x0[12];
};

PAINTSPLASH_SIZE(Buffer48_0247376C, 48);

static void copy48Bytes_0247376C(Buffer48_0247376C* destination, Buffer48_0247376C* source)
{
    PAINTSPLASH_FUNC(0x0247376C, void, destination, source);
    for (u32 i = 0u; i < 12u; i++) {
        destination->mWords0x0[i] = source->mWords0x0[i];
    }
}

VERIFY(0x0247376C, copy48Bytes_0247376C);
