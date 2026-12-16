#include "paintsplash.h"

struct Object022424E0 {
    be<u32> mField0x00;
    u8 _pad0xD48[0xD48 - 4];
    be<u32> mField0xD48;
};

PAINTSPLASH_OFFSET(Object022424E0, mField0x00, 0);
PAINTSPLASH_OFFSET(Object022424E0, mField0xD48, 0xD48);

static u32 copyString022424E0(Object022424E0* self)
{
    PAINTSPLASH_FUNC(0x022424E0, u32, self);
    u32 savedD48 = self->mField0xD48; u32 saved0 = self->mField0x00;
    gabi::call<void>(0x022422D8, self);
    self->mField0xD48 = savedD48; self->mField0x00 = saved0; u32 global = gabi::load<u32>(0x100B5F54u);
    f32 value = gabi::load<f32>(global + 0x5B4u);
    u32 result = gabi::call<u32>(0x022423D8, self, global + 0x574u, value);
    u32 src = 0x10028CF3u;
    u32 dst = gabi::load<u32>(0x100B5F54u) + 0x573u;
    u32 count = 0x40u;
    for (u32 remaining = 0x40u; remaining != 0u; remaining--) {
        src++;
        u8 byte = gabi::load<u8>(src);
        dst++;
        gabi::store<u8>(dst, byte);
        if (byte == 0u) {
            for (u32 i = 0; i < count; i++) {
                gabi::store<u8>(dst, 0u); dst++;
            }
            return result;
        }
        count--;
    }
    return result;
}

VERIFY(0x022424E0, copyString022424E0);
