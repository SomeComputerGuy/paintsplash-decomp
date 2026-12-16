#include "paintsplash.h"

struct CallbackHolder025A20BC {
    u8 _pad0x0[0x84];
    be<u32> mFn0x84;
};

struct CallbackObj025A20BC {
    u8 _pad0x0[0xC];
    gptr<CallbackHolder025A20BC> mHolder;
};

PAINTSPLASH_OFFSET(CallbackObj025A20BC, mHolder, 0xC);
PAINTSPLASH_OFFSET(CallbackHolder025A20BC, mFn0x84, 0x84);

static void callObjectCallback_025A20BC(u32 id, f32 value)
{
    PAINTSPLASH_FUNC(0x025A20BC, void, id, value);
    CallbackObj025A20BC* obj = gabi::at<CallbackObj025A20BC>(gabi::call<u32>(0x02414A40, id));
    u32 fn = obj->mHolder->mFn0x84.get();
    gabi::call_ptr<void>(fn, obj, value);
}

VERIFY(0x025A20BC, callObjectCallback_025A20BC);
