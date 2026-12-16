#include "paintsplash.h"

struct LinkedObj02654160 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(LinkedObj02654160, mField0x0, 0x0);

static void releaseLinkedObject_02654160(LinkedObj02654160* obj, u32 flags)
{
    PAINTSPLASH_FUNC(0x02654160, void, obj, flags);
    if (obj != nullptr) {
        gabi::call<void>(0x0241406C, obj->mField0x0.get());
        if ((flags & 1u) != 0)
            gabi::call<void>(0x0241406C, obj);
    }
}

VERIFY(0x02654160, releaseLinkedObject_02654160);
