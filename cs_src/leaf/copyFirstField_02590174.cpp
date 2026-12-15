#include "paintsplash.h"

struct Object02590174 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object02590174, mField0x0, 0);

static void copyFirstField02590174(Object02590174* source, Object02590174* destination)
{
    PAINTSPLASH_FUNC(0x02590174, void, source, destination);
    u32 value = source->mField0x0;
    if (destination == nullptr) {
        return;
    }
    destination->mField0x0 = value;
}

VERIFY(0x02590174, copyFirstField02590174);
