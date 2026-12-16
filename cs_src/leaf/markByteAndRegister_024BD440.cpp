#include "paintsplash.h"

struct Singleton024BD440 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Obj024BD440 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Marked024BD440 {
    u8 _pad0x54C[0x54C];
    be<u8> mFlag0x54C;
};

PAINTSPLASH_OFFSET(Singleton024BD440, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(Obj024BD440, mField0x4, 0x4); PAINTSPLASH_OFFSET(Marked024BD440, mFlag0x54C, 0x54C);
static constexpr u32 kSingletonSlot024BD440 = 0x100B5F3Cu;

static void markByteAndRegister_024BD440(Obj024BD440* self)
{
    PAINTSPLASH_FUNC(0x024BD440, void, self);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0u)
        return;
    u32 first = gabi::call<u32>(0x02414A40, self);
    if (first == 0u)
        return;
    u32 second = gabi::call<u32>(0x02414A40, self);
    Marked024BD440* object = gabi::call<Marked024BD440*>(0x02134D2C, second);
    object->mFlag0x54C = 1u; Singleton024BD440* singleton = gabi::call<Singleton024BD440*>(0x0211CF98, gabi::load<u32>(kSingletonSlot024BD440));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024BD440, markByteAndRegister_024BD440);
