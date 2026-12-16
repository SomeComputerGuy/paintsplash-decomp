#include "paintsplash.h"

static u32 decomp023FB594(void* self)
{
    PAINTSPLASH_FUNC(0x023FB594, u32, self);
    u32 mgr = gabi::ea(self) + 0x417F24;
    u32 result = gabi::call<u32>(0x024005AC, mgr + 0xC);
    if (result != 0)
        return result;
    u32 count = gabi::load<u32>(mgr + 8);
    if (count != 0) {
        for (u32 idx = 0, offset = 0;;) {
            u32 elem = gabi::load<u32>(mgr) + offset;
            u32 word = gabi::load<u32>(elem + 0x30);
            if ((word & 0x40000000u) == 0) {
                gabi::store<u32>(elem + 0x30, word | 0x40000000u);
                u32 res = gabi::call<u32>(0x023F6B70, elem);
                if (res != 0) {
                    u32 res2 = gabi::call<u32>(0x023F6B70, elem);
                    u32 mgr2 = gabi::load<u32>(res2 + 0x974);
                    u32 fn = gabi::load<u32>(mgr2 + 0xC4);
                    gabi::call_ptr<void>(fn, res2, 0u);
                }
                count = gabi::load<u32>(mgr + 8);
            }
            idx++;
            offset += 0x68;
            if (!(idx < count))
                break;
        }
    }
    gabi::store<u32>(mgr + 8, 0);
    return gabi::call<u32>(0x02400008, mgr + 0xC);
}

VERIFY(0x023FB594, decomp023FB594);
