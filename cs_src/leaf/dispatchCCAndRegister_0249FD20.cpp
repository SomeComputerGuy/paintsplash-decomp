#include "paintsplash.h"

struct Singleton0249FD20 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct VTable0249FD20 {
    u8 _pad0xCC[0xCC];
    gfn mFunc0xCC;
};

struct Obj0249FD20 {
    u8 _pad0x4[0x4];
    gptr<VTable0249FD20> mVTable0x4;
};

PAINTSPLASH_OFFSET(Singleton0249FD20, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(VTable0249FD20, mFunc0xCC, 0xCC); PAINTSPLASH_OFFSET(Obj0249FD20, mVTable0x4, 0x4);
static constexpr u32 kSingletonSlot0249FD20 = 0x100B5F3Cu;

static void dispatchCCAndRegister_0249FD20(u8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0249FD20, void, self, value);
    u32 first = gabi::call<u32>(0x02414A40, self);
    Obj0249FD20* object = gabi::call<Obj0249FD20*>(0x02135090, first);
    gabi::call_ptr<void>(object->mVTable0x4->mFunc0xCC.get(), object, value); Singleton0249FD20* singleton = gabi::call<Singleton0249FD20*>(0x0211CF98, gabi::load<u32>(kSingletonSlot0249FD20));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0249FD20, dispatchCCAndRegister_0249FD20);
