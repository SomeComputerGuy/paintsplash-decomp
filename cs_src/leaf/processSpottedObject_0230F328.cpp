#include "paintsplash.h"
#include "g_globals.h"

struct Inner0230F328 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct FloatPair0230F328 {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Inner0230F328, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair0230F328, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(FloatPair0230F328, mSecond0x4, 0x4);

static u32 processSpottedObject_0230F328(u8* self)
{
    PAINTSPLASH_FUNC(0x0230F328, u32, self);
    u32 state = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    if ((s32)state == 0) return state;
    gabi::call<void>(0x0230F158, self);
    Inner0230F328* inner = gabi::call<Inner0230F328*>(0x02306A78, self);
    u32 other = gabi::call<u32>(0x022613F0, state);
    u32 innerField = inner->mField0xC;
    u32 prepared = gabi::call<u32>(0x02379F54, innerField, 0u);
    gabi::Local<FloatPair0230F328> values;
    u32 last = gabi::call<u32>(0x02305BF8, prepared, values.get(), other);
    f32 second = values->mSecond0x4;
    u32 secondBits;
    std::memcpy(&secondBits, &second, 4);
    f32 limit = gabi::load<f32>(0x10036594u + (secondBits & 0u));
    if (!(second > limit)) return last;
    gabi::call<void>(0x0231F6EC, state, 1u, 0u);
    return gabi::call<u32>(0x02306A68, self, 0xBu);
}

VERIFY(0x0230F328, processSpottedObject_0230F328);
