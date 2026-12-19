#include "paintsplash.h"
#include "g_globals.h"

struct OpaqueObject_024CC974 {
    u8 _opaque;
};

struct FloatTripleObject_024CC974 {
    u8 _pad0x78[0x78];
    be<f32> mFloat0x78;
    be<f32> mFloat0x7C;
    be<f32> mFloat0x80;
};

struct FlaggedObject_024CC974 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatTripleObject_024CC974, mFloat0x78, 0x78);
PAINTSPLASH_OFFSET(FloatTripleObject_024CC974, mFloat0x7C, 0x7C);
PAINTSPLASH_OFFSET(FloatTripleObject_024CC974, mFloat0x80, 0x80);
PAINTSPLASH_OFFSET(FlaggedObject_024CC974, mField0x14, 0x14);

static void storeThreeFloats_024CC974(OpaqueObject_024CC974* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024CC974, void, self, first, second, third);
    u32 derived = gabi::call<u32>(0x02414A40, self);
    u32 base = gabi::call<u32>(0x021348B0, derived);
    if (gabi::load<u32>(base + 0x3408) == 1) { first = -first; second = -second; third = -third; }
    FloatTripleObject_024CC974* obj = gabi::at<FloatTripleObject_024CC974>(base); obj->mFloat0x78 = first; obj->mFloat0x80 = third; obj->mFloat0x7C = second;
    FlaggedObject_024CC974* flagged = gabi::call<FlaggedObject_024CC974*>(0x0211CF98, g_100B5F3C.get()); flagged->mField0x14 = 1;
}

VERIFY(0x024CC974, storeThreeFloats_024CC974);
