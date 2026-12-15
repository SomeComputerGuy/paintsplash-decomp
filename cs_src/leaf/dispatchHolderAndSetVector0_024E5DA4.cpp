#include "paintsplash.h"

struct Holder024E5DA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct LockedObject024E5DA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024E5DA4, mField0x0, 0x00);
PAINTSPLASH_OFFSET(Holder024E5DA4, mField0x4, 0x04);
PAINTSPLASH_OFFSET(LockedObject024E5DA4, mField0x14, 0x14);

static void dispatchHolderAndSetVector0_024E5DA4(Holder024E5DA4* holder, u32 arg1, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024E5DA4, void, holder, arg1, first, second, third);
    u32 firstResult = gabi::call<u32>(0x02414A40, holder);
    u32 resolved = gabi::call<u32>(0x021348B0, firstResult);
    u32 globalObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Holder024E5DA4> localHolder;
    gabi::call<void>(0x021AE9C0, resolved, localHolder.get(), arg1, globalObj);
    u32 secondResult = gabi::call<u32>(0x02414A40, localHolder.get());
    u32 vectorObj = gabi::call<u32>(0x021349C0, secondResult);
    gabi::call<void>(0x021BFEB8, vectorObj, 0u, first, second, third);
    u32 globalObj2 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<LockedObject024E5DA4>(globalObj2)->mField0x14 = 1u;
}

VERIFY(0x024E5DA4, dispatchHolderAndSetVector0_024E5DA4);
