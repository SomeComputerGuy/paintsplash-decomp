#include "paintsplash.h"

struct ReleaseVTable020FACFC {
    u8 _pad0x74[0x74];
    be<u32> mFunction0x74;
};

struct ReleaseObject020FACFC {
    gptr<ReleaseVTable020FACFC> mVtable0x0;
};

PAINTSPLASH_OFFSET(ReleaseVTable020FACFC, mFunction0x74, 0x74);
PAINTSPLASH_OFFSET(ReleaseObject020FACFC, mVtable0x0, 0x0);

static void releaseObject_020FACFC(ReleaseObject020FACFC* self)
{
    PAINTSPLASH_FUNC(0x020FACFC, void, self);
    u32 function = self->mVtable0x0->mFunction0x74;
    u32 globalFunction;
    gabi::call_ptr<void>(function, self, 2u), globalFunction = *gabi::at<be<u32>>(0x100B3338);
    gabi::call_ptr<void>(globalFunction, self);
}

VERIFY(0x020FACFC, releaseObject_020FACFC);
