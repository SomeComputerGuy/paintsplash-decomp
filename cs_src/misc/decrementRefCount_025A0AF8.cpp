#include "paintsplash.h"

struct RefCount025A0AF8 {
    u8 _pad0x44[0x44];
    be<u32> mRefCount0x44;
};

struct VTable025A0AF8 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Target025A0AF8 {
    u8 _pad0xC[0xC];
    gptr<VTable025A0AF8> mVTable0xC;
};

struct Self025A0AF8 {
    u8 _pad0x40[0x40];
    gptr<Target025A0AF8> mTarget0x40;
    u8 _pad0x44[4];
    gptr<RefCount025A0AF8> mRefCount0x48;
};

PAINTSPLASH_OFFSET(RefCount025A0AF8, mRefCount0x44, 0x44);
PAINTSPLASH_OFFSET(VTable025A0AF8, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Target025A0AF8, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(Self025A0AF8, mTarget0x40, 0x40);
PAINTSPLASH_OFFSET(Self025A0AF8, mRefCount0x48, 0x48);

static void decrementRefCount025A0AF8(u8* owner, Self025A0AF8* self)
{
    PAINTSPLASH_FUNC(0x025A0AF8, void, owner, self);
    gabi::call<void>(0xC0004650, gabi::ea(owner) + 0x928u);
    u32 refCount = self->mRefCount0x48->mRefCount0x44.get() - 1u;
    self->mRefCount0x48->mRefCount0x44 = refCount;
    Target025A0AF8* target = self->mTarget0x40.get();
    if (target != nullptr) {
        gabi::call_ptr<void>(target->mVTable0xC->mFunc0x14.get(), target, 3u);
    }
    gabi::call<void>(0x0274DF3C, self, 0x14u);
    gabi::call<void>(0xC0004658, gabi::ea(owner) + 0x928u);
}

VERIFY(0x025A0AF8, decrementRefCount025A0AF8);
