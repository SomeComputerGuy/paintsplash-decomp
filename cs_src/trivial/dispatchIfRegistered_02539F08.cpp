#include "paintsplash.h"

struct Registered02539F08 {
    u8 _pad0x0[0xC];
    be<u32> mField0xC;
};

struct CallbackTable02539F08 {
    u8 _pad0x0[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Registered02539F08, mField0xC, 0xC);
PAINTSPLASH_OFFSET(CallbackTable02539F08, mField0x64, 0x64);

struct Global02539F08 {
    be<u32> mGlobal0x0;
};

static u32 dispatchIfRegistered_02539F08(u32 self)
{
    PAINTSPLASH_FUNC(0x02539F08, u32, self);
    gabi::call<void>(0x0211CF98, gabi::at<Global02539F08>(0x100B5F3Cu)->mGlobal0x0.get());
    u32 key = gabi::call<u32>(0x0211E564, self);
    u32 registered = gabi::call<u32>(0x022A4D44, gabi::at<Global02539F08>(0x100B5F24u)->mGlobal0x0.get(), key);
    if (registered != 0) {
        u32 table = gabi::at<Registered02539F08>(registered)->mField0xC;
        u32 callback = gabi::at<CallbackTable02539F08>(table)->mField0x64;
        return gabi::call_ptr<u32>(callback, registered);
    }
    return registered;
}

VERIFY(0x02539F08, dispatchIfRegistered_02539F08);
