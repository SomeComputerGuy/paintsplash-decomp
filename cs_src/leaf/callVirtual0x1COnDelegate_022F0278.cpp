#include "paintsplash.h"
#include "Class_100346A8.h"

struct Delegate022F0278 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

PAINTSPLASH_OFFSET(Delegate022F0278, mFunc0x1C, 0x1C);

static void callVirtual0x1COnDelegate_022F0278(Class_100346A8* self)
{
    PAINTSPLASH_FUNC(0x022F0278, void, self);
    u32 func = gabi::at<Delegate022F0278>(self->mDelegate0x250)->mFunc0x1C;
    gabi::tail_ptr<void>(func, self, 0x10034674u);
}

VERIFY(0x022F0278, callVirtual0x1COnDelegate_022F0278);
