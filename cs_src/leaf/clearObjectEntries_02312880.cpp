#include "paintsplash.h"
#include "g_globals.h"

struct Linked02312880 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
};

struct Returned02312880 {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
};

struct Self02312880 {
    u8 _pad0x10[0x10];
    be<u32> mEntries0x10[0x100];
    u8 _pad0x410[0x824];
    be<u32> mPointer0xC34;
    be<u32> mPointer0xC38;
    be<u32> mPointer0xC3C;
    be<u32> mPointer0xC40;
    be<u32> mPointer0xC44;
    be<u32> mPointer0xC48;
};

PAINTSPLASH_OFFSET(Linked02312880, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Returned02312880, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self02312880, mEntries0x10, 0x10);
PAINTSPLASH_OFFSET(Self02312880, mPointer0xC34, 0xC34);
PAINTSPLASH_OFFSET(Self02312880, mPointer0xC48, 0xC48);

static void clearObjectEntries_02312880(Self02312880* self)
{
    PAINTSPLASH_FUNC(0x02312880, void, self);
    for (u32 index = 0u; index < 0x100u; index++) {
        u32 entry = self->mEntries0x10[index];
        if ((s32)entry != 0) {
            gabi::call<void>(0x02377884, entry);
            self->mEntries0x10[index] = 0u;
        }
    }
    for (u32 pairIndex = 0u; pairIndex < 3u; pairIndex++) {
        u32 pointer = gabi::load<u32>(gabi::ea(self) + 0xC34u + pairIndex * 8u);
        if ((s32)pointer != 0) {
            u32 limit = gabi::load<u32>(gabi::ea(self) + 0xC38u + pairIndex * 8u), linkedField = gabi::at<Linked02312880>(pointer)->mField0x08;
            if (linkedField == limit) {
                u32 linkedAgain = gabi::at<Linked02312880>(pointer)->mField0x08;
                if ((s32)linkedAgain != 0) {
                    u32 linkedThird = gabi::at<Linked02312880>(pointer)->mField0x08, globalValue = g_100B5F28.get();
                    if (linkedThird == limit) gabi::call<void>(0x02230048, globalValue, pointer);
                }
            }
        }
    }
    Returned02312880* returned = gabi::call<Returned02312880*>(0x02306A78, self);
    u32 returnedField = returned->mField0x5C;
    if ((s32)returnedField != 0) gabi::call<void>(0x022F34FC, returnedField);
}

VERIFY(0x02312880, clearObjectEntries_02312880);
