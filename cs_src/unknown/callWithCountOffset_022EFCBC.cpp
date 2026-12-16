#include "paintsplash.h"

struct MiddleObject_022EFCBC {
    u8 _pad0x0[0x20];
    be<u32> mCount0x20;
};

struct HolderObject_022EFCBC {
    gptr<MiddleObject_022EFCBC> mMiddle;
};

PAINTSPLASH_OFFSET(MiddleObject_022EFCBC, mCount0x20, 0x20);
PAINTSPLASH_OFFSET(HolderObject_022EFCBC, mMiddle, 0);

static void callWithCountOffset_022EFCBC(u32 self, HolderObject_022EFCBC* holder, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x022EFCBC, void, self, holder, arg5, arg6);
    gabi::call<void>(0x0238DFE4, self, holder, arg5, arg6);
    MiddleObject_022EFCBC* middle = holder->mMiddle.get();
    u32 count = middle->mCount0x20; u32 offset = 0;
    if (count != 0) {
        offset = gabi::ea(middle) + 0x20 + count;
    }
    gabi::call<void>(0x026A3D24, offset + 0xC, 1);
}

VERIFY(0x022EFCBC, callWithCountOffset_022EFCBC);
