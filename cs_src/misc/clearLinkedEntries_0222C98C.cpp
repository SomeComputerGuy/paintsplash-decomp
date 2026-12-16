#include "paintsplash.h"

struct LinkedEntry0222C98C {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
    u8 _pad0x60[0x78 - 0x60];
    be<u32> mField0x78;
    u8 _pad0x7C[0x86 - 0x7C];
    be<u16> mField0x86;
};

PAINTSPLASH_OFFSET(LinkedEntry0222C98C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(LinkedEntry0222C98C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(LinkedEntry0222C98C, mField0x86, 0x86);

struct EntryList0222C98C {
    u8 _pad0x18[0x18];
    be<u32> mCount0x18;
};

PAINTSPLASH_OFFSET(EntryList0222C98C, mCount0x18, 0x18);

static void clearLinkedEntries_0222C98C(EntryList0222C98C* self)
{
    PAINTSPLASH_FUNC(0x0222C98C, void, self);
    u32 count = self->mCount0x18; u32 index = 0; u32 byteOffset = 0;
    if (index < count) {
        do {
            u32 slot = gabi::ea(self) + 0x1Cu + byteOffset; u32 entryAddr = *gabi::at<be<u32>>(slot);
            if (entryAddr != 0) {
                LinkedEntry0222C98C* entry = gabi::at<LinkedEntry0222C98C>(entryAddr); u32 value = entry->mField0x5C; entry->mField0x78 = 0; entry->mField0x86 = 0xFFFFu;
                if (value != 0) {
                    gabi::call<void>(0x022307E0, value);
                }
                gabi::call<void>(0x0222CBB0, entryAddr); *gabi::at<be<u32>>(slot) = 0; count = self->mCount0x18;
            }
            ++index; byteOffset += 4u;
        } while (index < count);
    }
}
VERIFY(0x0222C98C, clearLinkedEntries_0222C98C);
