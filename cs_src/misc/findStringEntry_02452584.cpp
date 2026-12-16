#include "paintsplash.h"

struct Self02452584 {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Self02452584, mField0x44, 0x44);

static void findStringEntry_02452584(Self02452584* self, u32 text)
{
    PAINTSPLASH_FUNC(0x02452584, void, self, text);
    u32 table = self->mField0x44;
    if (table == 0) {
        gabi::call<void>(0x02452370, self, 0x100497B0u, 0u);
        return;
    }
    u32 count = gabi::load<u32>(table + 0xCu);
    u32 entries = gabi::load<u32>(table + 8u) + (count - count);
    for (u32 i = 0; (s32)i < (s32)count; ++i) {
        u32 entryAddr = entries + i * 8u;
        u32 entryText = gabi::load<u32>(entryAddr);
        u32 a = entryText;
        u32 b = text + (a - a);
        while (true) {
            u8 byteA = gabi::load<u8>(a);
            u8 byteB = gabi::load<u8>(b + (byteA ^ byteA));
            a += 1u;
            b += 1u;
            if (byteA != byteB) {
                break;
            }
            if (byteA == 0) {
                gabi::call<void>(0x02452370, self, gabi::load<u32>(entryAddr + 4u), 0u);
                return;
            }
        }
    }
    gabi::call<void>(0x02452370, self, gabi::load<u32>(4u), 0u);
}

VERIFY(0x02452584, findStringEntry_02452584);
