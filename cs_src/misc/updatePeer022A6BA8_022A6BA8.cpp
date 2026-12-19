#include "paintsplash.h"
#include "Class_1002D0FC.h"
#include "g_globals.h"

struct Peer022A6BA8 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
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
PAINTSPLASH_OFFSET(VTable022A6BA8, mFunc0x17C, 0x17C);
PAINTSPLASH_OFFSET(Other022A6BA8, mInner0x974, 0x974);

static void updatePeer022A6BA8(Class_1002D0FC* self, Other022A6BA8* other)
{
    PAINTSPLASH_FUNC(0x022A6BA8, void, self, other);
    Peer022A6BA8* peer = gabi::at<Peer022A6BA8>(gabi::call<u32>(0x0225B5D8, other));
    u32 flagWord = peer->mField0x24;
    u8 flag = (u8)((flagWord >> 16) & 1u);
    self->field_0xE = flag;
    if (self->field_0x20 == 1) {
        if (flag != 0) {
            f32 limit = gabi::call<f32>(0x02260AF4, other);
            if (self->field_0x14 < limit) {
                f32 again = gabi::call<f32>(0x02260AF4, other);
                f32 diff = gabi::fsubs_ppc(self->field_0x14, again);
                diff = std::fabs(diff);
                if (diff > g_1002D0F4.get()) {
                    gabi::call<void>(0x022A5C54, self, other), self->field_0xD = 0;
                }
            }
        }
        gabi::call_ptr<void>(other->mInner0x974->mFunc0x17C.get(), other, self->field_0x10.get());
    }
}

VERIFY(0x022A6BA8, updatePeer022A6BA8);
