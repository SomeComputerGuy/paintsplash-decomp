#include "paintsplash.h"
#include "g_globals.h"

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
    if (g_100B3340.get() == 0) {
        return 0u;
    }
    gabi::call<void>(0xC0004650u, &gabi::at<MutexHolder020FCEC4>(g_100B5F3C.get())->mMutex);
    (void)gabi::call<u32>(0xC0004680u);
    u32 defaultThread = gabi::call<u32>(0xC0004678u);
    u32 currentThread = gabi::call<u32>(0xC0004670u);
    if (currentThread == defaultThread) {
        if (gabi::at<Singleton020FCEC4>(g_100B3340.get())->mField0x8.get() == 0) {
            u32 result = gabi::call_ptr<u32>(g_100B3334.get(), 0x24u);
            if (result != 0) {
                result = gabi::call<u32>(0x020FCE54u, result);
            }
            gabi::at<Singleton020FCEC4>(g_100B3340.get())->mField0x8 = result;
        }
        gabi::call<void>(0xC0004658u, &gabi::at<MutexHolder020FCEC4>(g_100B5F3C.get())->mMutex);
        return gabi::at<Singleton020FCEC4>(g_100B3340.get())->mField0x8.get();
    }
    if (gabi::at<Singleton020FCEC4>(g_100B3340.get())->mField0xC.get() == 0) {
        u32 result = gabi::call_ptr<u32>(g_100B3334.get(), 0x24u);
        if (result != 0) {
            result = gabi::call<u32>(0x020FCE54u, result);
        }
        gabi::at<Singleton020FCEC4>(g_100B3340.get())->mField0xC = result;
    }
    gabi::call<void>(0xC0004658u, &gabi::at<MutexHolder020FCEC4>(g_100B5F3C.get())->mMutex);
    return gabi::at<Singleton020FCEC4>(g_100B3340.get())->mField0xC.get();
}

VERIFY(0x020FCEC4, getSingletonThreadValue_020FCEC4);
