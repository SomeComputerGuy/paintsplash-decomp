#include "paintsplash.h"

static void releaseSoundEntries0265B58C(u32 self)
{
    PAINTSPLASH_FUNC(0x0265B58C, void, self);
    u32 begin = gabi::load<u32>(self + 0x64u);
    s32 count = begin != 0 ? (s32)(gabi::load<u32>(self + 0x68u) - begin) >> 2 : 0;
    if (count > 0) {
        s32 index = 0;
        u32 offset = 0;
        while (true) {
            gabi::call<void>(0x0222333C, gabi::load<u32>(0x100B5F58u), gabi::load<u32>(begin + offset));
            index++;
            offset += 4u;
            begin = gabi::load<u32>(self + 0x64u);
            if (!(index < count)) {
                break;
            }
        }
    }
    gabi::store<u32>(self + 0x68u, begin);
}

VERIFY(0x0265B58C, releaseSoundEntries0265B58C);
