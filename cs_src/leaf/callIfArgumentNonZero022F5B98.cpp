#include "paintsplash.h"

struct Holder022F5B98 {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
};
PAINTSPLASH_OFFSET(Holder022F5B98, mField0x180, 0x180);

static void callIfArgumentNonZero022F5B98(u32 unused, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F5B98, void, unused, argument);
    if (argument == 0) {
        return;
    }
    gabi::call<void>(0x02375A24, argument);
    gabi::call<void>(0x0237CF98, gabi::at<Holder022F5B98>(argument)->mField0x180.get());
}

VERIFY(0x022F5B98, callIfArgumentNonZero022F5B98);
