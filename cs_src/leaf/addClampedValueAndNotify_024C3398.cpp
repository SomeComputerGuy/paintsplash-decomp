#include "paintsplash.h"
#include "g_globals.h"

struct Holder024C3398 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Holder024C3398, mField0x2C, 0x2C);
PAINTSPLASH_OPAQUE(Object024C3398);
PAINTSPLASH_OPAQUE(LockedObject024C3398);

static void addClampedValueAndNotify_024C3398(f32 amount)
{
    PAINTSPLASH_FUNC(0x024C3398, void, amount);
    Holder024C3398* holder = gabi::at<Holder024C3398>(g_100B5F44.get());
    u32 firstState = gabi::call<u32>(0x0218864C, holder);
    f32 fetched = gabi::call<f32>(0x0217D054, holder->mField0x2C.get(), firstState), total = gabi::fadds_ppc(fetched, amount), limit = g_1005B930.get(), diff = gabi::fsubs_ppc(limit, total);
    total = diff < 0.0f ? limit : total; holder = gabi::at<Holder024C3398>(g_100B5F44.get()); u32 secondState = gabi::call<u32>(0x0218864C, holder);
    gabi::call<void>(0x0217D044, holder->mField0x2C.get(), secondState, total);
    LockedObject024C3398* locked = gabi::call<LockedObject024C3398*>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(gabi::ea(locked) + 0x14u, 1u);
}

VERIFY(0x024C3398, addClampedValueAndNotify_024C3398);
