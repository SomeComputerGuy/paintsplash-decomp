#include "paintsplash.h"

struct Inner02178524 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
    u8 _pad0x18[0xC];
    gfn mFunc0x24;
};

struct Elem02178524 {
    u8 _pad0x4[0x4];
    gptr<Inner02178524> mInner0x4;
};

struct Holder02178524 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Self02178524 {
    u8 _pad0x4[0x4];
    gptr<Holder02178524> mHolder0x4;
    u8 _pad0x9[0x1];
    be<u8> mFlag0x9;
    u8 _pad0x18[0xE];
    gptr<Elem02178524> mElems0x18[19];
};

PAINTSPLASH_OFFSET(Inner02178524, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Inner02178524, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Elem02178524, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Holder02178524, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self02178524, mHolder0x4, 0x4);
PAINTSPLASH_OFFSET(Self02178524, mFlag0x9, 0x9);
PAINTSPLASH_OFFSET(Self02178524, mElems0x18, 0x18);

static void clearLinkedElements_02178524(Self02178524* self)
{
    PAINTSPLASH_FUNC(0x02178524, void, self);
    if (self->mFlag0x9 != 0) {
        for (u32 i = 0; i < 19; i++) {
            Elem02178524* elem = self->mElems0x18[i];
            if (elem != nullptr) {
                gabi::call_ptr<void>(elem->mInner0x4->mFunc0x24.get(), elem);
                elem = self->mElems0x18[i];
                if (elem != nullptr) {
                    gabi::call_ptr<void>(elem->mInner0x4->mFunc0x14.get(), elem, 3u);
                }
                self->mElems0x18[i] = nullptr;
            }
        }
        gabi::call_ptr<void>(self->mHolder0x4->mFunc0x34.get(), self);
        gabi::call<void>(0x02130294, gabi::at<u8>(gabi::ea(self) + 8));
    }
}

VERIFY(0x02178524, clearLinkedElements_02178524);
