#include "paintsplash.h"

struct Peer022A6BA8 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

struct Obj022A6BA8 {
    u8 _pad0xD[0xD];
    be<u8> mField0xD;
    be<u8> mField0xE;
    u8 _pad0xF[0x1];
    be<u32> mField0x10;
    be<f32> mField0x14;
    u8 _pad0x18[0x8];
    be<u32> mField0x20;
};

struct VTable022A6BA8 {
    u8 _pad0x17C[0x17C];
    be<u32> mFunc0x17C;
};

struct Other022A6BA8 {
    u8 _pad0x974[0x974];
    gptr<VTable022A6BA8> mInner0x974;
};

PAINTSPLASH_OFFSET(Peer022A6BA8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj022A6BA8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj022A6BA8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj022A6BA8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(VTable022A6BA8, mFunc0x17C, 0x17C);
PAINTSPLASH_OFFSET(Other022A6BA8, mInner0x974, 0x974);

static void updatePeer022A6BA8(Obj022A6BA8* self, Other022A6BA8* other)
{
    PAINTSPLASH_FUNC(0x022A6BA8, void, self, other);
    Peer022A6BA8* peer = gabi::at<Peer022A6BA8>(gabi::call<u32>(0x0225B5D8, other));
    u32 flagWord = peer->mField0x24;
    u8 flag = (u8)((flagWord >> 16) & 1u);
    self->mField0xE = flag;
    if (self->mField0x20 == 1) {
        if (flag != 0) {
            f32 limit = gabi::call<f32>(0x02260AF4, other);
            if (self->mField0x14 < limit) {
                f32 again = gabi::call<f32>(0x02260AF4, other);
                f32 diff = gabi::fsubs_ppc(self->mField0x14, again);
                diff = std::fabs(diff);
                if (diff > gabi::load<f32>(0x1002D0F4u)) {
                    gabi::call<void>(0x022A5C54, self, other), self->mField0xD = 0;
                }
            }
        }
        gabi::call_ptr<void>(other->mInner0x974->mFunc0x17C.get(), other, self->mField0x10.get());
    }
}

VERIFY(0x022A6BA8, updatePeer022A6BA8);
