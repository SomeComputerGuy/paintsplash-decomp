#include "paintsplash.h"

struct Singleton0249FA20 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct VTable0249FA20 {
    u8 _pad0xBC[0xBC];
    gfn mFunc0xBC;
};

struct Obj0249FA20 {
    u8 _pad0x4[0x4];
    gptr<VTable0249FA20> mVTable0x4;
};

PAINTSPLASH_OFFSET(Singleton0249FA20, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(VTable0249FA20, mFunc0xBC, 0xBC); PAINTSPLASH_OFFSET(Obj0249FA20, mVTable0x4, 0x4);
static constexpr u32 kSingletonSlot0249FA20 = 0x100B5F3Cu;

static void dispatchBCAndRegister_0249FA20(u8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0249FA20, void, self, arg);
    u32 first = gabi::call<u32>(0x02414A40, self);
    Obj0249FA20* object = gabi::call<Obj0249FA20*>(0x02135090, first); Singleton0249FA20* singleton = gabi::call<Singleton0249FA20*>(0x0211CF98, gabi::load<u32>(kSingletonSlot0249FA20));
    singleton->mRegistered0x14 = 1u; gabi::call_ptr<void>(object->mVTable0x4->mFunc0xBC.get(), object, arg);
}

VERIFY(0x0249FA20, dispatchBCAndRegister_0249FA20);
