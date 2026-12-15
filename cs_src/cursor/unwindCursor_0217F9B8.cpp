#include "paintsplash.h"

struct CursorSub0217F9B8 {
    u8 _pad0x04[4];
    be<u32> mCursor0x04;
};

struct CursorHolder0217F9B8 {
    u8 _pad0x51C[0x51C];
    CursorSub0217F9B8 mSub0x51C;
};

PAINTSPLASH_OFFSET(CursorSub0217F9B8, mCursor0x04, 0x04);
PAINTSPLASH_OFFSET(CursorHolder0217F9B8, mSub0x51C, 0x51C);

static void unwindCursor_0217F9B8(CursorHolder0217F9B8* self)
{
    PAINTSPLASH_FUNC(0x0217F9B8, void, self);
    u32 cursor = self->mSub0x51C.mCursor0x04;
    u32 end = gabi::ea(&self->mSub0x51C.mCursor0x04);
    while (cursor != end) {
        u32 previous = cursor - 0x34u;
        cursor = gabi::call<u32>(0x0269660C, &self->mSub0x51C, cursor);
        gabi::call<void>(0x0217F380, previous, 3u);
    }
}

VERIFY(0x0217F9B8, unwindCursor_0217F9B8);
