#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C83C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C83C0, mField0x14, 0x14);

struct Returned024C83C0 {
    u8 _pad0x1E4[0x1E4];
    be<f32> mField0x1E4;
};

PAINTSPLASH_OFFSET(Returned024C83C0, mField0x1E4, 0x1E4);

PAINTSPLASH_OPAQUE(Object024C83C0);

static f32 getField0x1E4_024C83C0(Object024C83C0* self)
{
    PAINTSPLASH_FUNC(0x024C83C0, f32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C83C0>(lockedObject)->mField0x14 = 1u;
    return static_cast<f32>(gabi::at<Returned024C83C0>(linked)->mField0x1E4);
}

VERIFY(0x024C83C0, getField0x1E4_024C83C0);
