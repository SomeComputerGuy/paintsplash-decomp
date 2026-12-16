#include "paintsplash.h"

struct Request022F5754 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x10];
    be<u32> mSelfPtr0x20;
};

PAINTSPLASH_OFFSET(Request022F5754, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Request022F5754, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Request022F5754, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Request022F5754, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Request022F5754, mSelfPtr0x20, 0x20);

struct Local022F5754 {
    be<u32> mWord0x0;
    be<u32> mField0x4;
    Request022F5754 mRequest;
};

PAINTSPLASH_OFFSET(Local022F5754, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(Local022F5754, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Local022F5754, mRequest, 0x8);

struct Obj022F5754 {
    u8 _pad0x13[0x13];
    be<u8> mField0x13;
};

PAINTSPLASH_OFFSET(Obj022F5754, mField0x13, 0x13);

static u32 buildRequest022F5754(Obj022F5754* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022F5754, u32, self, arg2);
    gabi::Local<Local022F5754> local;
    local->mWord0x0 = 3; local->mField0x4 = 0x24; local->mRequest.mField0x0 = 0x10034A98u; local->mRequest.mField0x4 = gabi::ea(self); local->mRequest.mField0x8 = local->mWord0x0.get(); local->mRequest.mField0xC = local->mField0x4.get(); local->mRequest.mSelfPtr0x20 = gabi::ea(&local->mRequest); u8 flag = self->mField0x13.get();
    gabi::call<void>(0x02363824, arg2, flag, &local->mRequest, 0u,
                     reinterpret_cast<u8*>(self) + 0x74, 0u, 0x4000u, 0x10034AE8u);
    return 1;
}

VERIFY(0x022F5754, buildRequest022F5754);
