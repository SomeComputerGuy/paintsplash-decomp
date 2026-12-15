#include "paintsplash.h"

struct LinkedHolder022F3130 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(LinkedHolder022F3130, mField0x0, 0x0);

static void callLinkedAndClearField_022F3130(LinkedHolder022F3130* self)
{
    PAINTSPLASH_FUNC(0x022F3130, void, self);
    gabi::call<void>(0x022F3098, self);
    u32 linked = self->mField0x0;
    if (linked == 0u) {
        return;
    }
    u32 holder = gabi::load<u32>(linked + 0x250u);
    u32 function = gabi::load<u32>(holder + 0xCu);
    gabi::call_ptr<void>(function, linked, 3u);
    self->mField0x0 = 0u;
}

VERIFY(0x022F3130, callLinkedAndClearField_022F3130);
