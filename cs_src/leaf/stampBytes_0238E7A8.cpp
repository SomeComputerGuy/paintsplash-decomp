#include "paintsplash.h"
struct Obj0238E7A8 { u8 _p0[0x44]; be<u16> m44; u8 _p46[0x22]; gptr<void> mList; };
PAINTSPLASH_OFFSET(Obj0238E7A8, m44, 0x44);
PAINTSPLASH_OFFSET(Obj0238E7A8, mList, 0x68);
static void stampBytes_0238E7A8(Obj0238E7A8* self, u32 value, s32 flag)
{
    PAINTSPLASH_FUNC(0x0238E7A8, void, self, value, flag);
    u32 count = self->m44.get();
    if (count == 0) { return; }
    for (u32 i = 0; i < count; i++) {
        u32 list = gabi::ea(self->mList.get());
        u32 item = *gabi::at<be<u32>>(list + i * 4);
        if (flag != 0) {
            *gabi::at<be<u8>>(item + 0x1Eu) = (u8)value;
        } else if (*gabi::at<be<u8>>(item + 0x1Eu) >= 0x80) {
            *gabi::at<be<u8>>(item + 0x1Eu) = (u8)value;
        }
    }
}
VERIFY(0x0238E7A8, stampBytes_0238E7A8);
