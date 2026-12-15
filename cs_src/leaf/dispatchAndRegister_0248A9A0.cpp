#include "paintsplash.h"

struct Singleton0248A9A0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct VTable0248A9A0 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Obj0248A9A0 {
    u8 _pad0x4[0x4];
    gptr<VTable0248A9A0> mVTable0x4;
};

struct Local0248A9A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Singleton0248A9A0, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(VTable0248A9A0, mFunc0x34, 0x34); PAINTSPLASH_OFFSET(Obj0248A9A0, mVTable0x4, 0x4);
static constexpr u32 kManagerSlot0248A9A0 = 0x100B5F40u;
static constexpr u32 kSingletonSlot0248A9A0 = 0x100B5F3Cu;

static void dispatchAndRegister_0248A9A0(u8* self)
{
    PAINTSPLASH_FUNC(0x0248A9A0, void, self);
    gabi::FrameLocal<Local0248A9A0> local(8u);
    gabi::call<void>(0x0212EAD0, gabi::load<u32>(kManagerSlot0248A9A0), local.get(), self);
    u32 first = gabi::call<u32>(0x02414A40, local.get());
    Obj0248A9A0* object = gabi::call<Obj0248A9A0*>(0x021348B0, first);
    u32 result = gabi::call_ptr<u32>(object->mVTable0x4->mFunc0x34.get(), object); Singleton0248A9A0* singleton = gabi::call<Singleton0248A9A0*>(0x0211CF98, gabi::load<u32>(kSingletonSlot0248A9A0));
    singleton->mRegistered0x14 = result;
}

VERIFY(0x0248A9A0, dispatchAndRegister_0248A9A0);
