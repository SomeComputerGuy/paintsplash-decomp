#include "paintsplash.h"

struct Singleton024BA1E4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Obj024BA1E4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Singleton024BA1E4, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(Obj024BA1E4, mField0x4, 0x4);
static constexpr u32 kSingletonSlot024BA1E4 = 0x100B5F3Cu;

static void call0215B1D0IfPresent_024BA1E4(Obj024BA1E4* self)
{
    PAINTSPLASH_FUNC(0x024BA1E4, void, self);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0u)
        return;
    u32 first = gabi::call<u32>(0x02414A40, self);
    if (first == 0u)
        return;
    u32 second = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x02134D2C, second);
    gabi::call<void>(0x0215B1D0, object); Singleton024BA1E4* singleton = gabi::call<Singleton024BA1E4*>(0x0211CF98, gabi::load<u32>(kSingletonSlot024BA1E4));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024BA1E4, call0215B1D0IfPresent_024BA1E4);
