#include "paintsplash.h"

struct Singleton020FCEC4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct MutexHolder020FCEC4 {
    u8 _pad0x18C[0x18C];
    u8 mMutex;
};

PAINTSPLASH_OFFSET(Singleton020FCEC4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Singleton020FCEC4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(MutexHolder020FCEC4, mMutex, 0x18C);

static u32 getSingletonThreadValue_020FCEC4()
{
    PAINTSPLASH_FUNC(0x020FCEC4, u32);
    if (gabi::load<u32>(0x100B3340u) == 0) {
        return 0u;
    }
    gabi::call<void>(0xC0004650u, &gabi::at<MutexHolder020FCEC4>(gabi::load<u32>(0x100B5F3Cu))->mMutex);
    (void)gabi::call<u32>(0xC0004680u);
    u32 defaultThread = gabi::call<u32>(0xC0004678u);
    u32 currentThread = gabi::call<u32>(0xC0004670u);
    if (currentThread == defaultThread) {
        if (gabi::at<Singleton020FCEC4>(gabi::load<u32>(0x100B3340u))->mField0x8.get() == 0) {
            u32 result = gabi::call_ptr<u32>(gabi::load<u32>(0x100B3334u), 0x24u);
            if (result != 0) {
                result = gabi::call<u32>(0x020FCE54u, result);
            }
            gabi::at<Singleton020FCEC4>(gabi::load<u32>(0x100B3340u))->mField0x8 = result;
        }
        gabi::call<void>(0xC0004658u, &gabi::at<MutexHolder020FCEC4>(gabi::load<u32>(0x100B5F3Cu))->mMutex);
        return gabi::at<Singleton020FCEC4>(gabi::load<u32>(0x100B3340u))->mField0x8.get();
    }
    if (gabi::at<Singleton020FCEC4>(gabi::load<u32>(0x100B3340u))->mField0xC.get() == 0) {
        u32 result = gabi::call_ptr<u32>(gabi::load<u32>(0x100B3334u), 0x24u);
        if (result != 0) {
            result = gabi::call<u32>(0x020FCE54u, result);
        }
        gabi::at<Singleton020FCEC4>(gabi::load<u32>(0x100B3340u))->mField0xC = result;
    }
    gabi::call<void>(0xC0004658u, &gabi::at<MutexHolder020FCEC4>(gabi::load<u32>(0x100B5F3Cu))->mMutex);
    return gabi::at<Singleton020FCEC4>(gabi::load<u32>(0x100B3340u))->mField0xC.get();
}

VERIFY(0x020FCEC4, getSingletonThreadValue_020FCEC4);
