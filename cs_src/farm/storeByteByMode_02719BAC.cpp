#include "paintsplash.h"

struct ModeByteOwner02719BAC {
    u8 _pad0x00[0x42C];
    be<u8> mField0x42C;
    be<u8> mField0x42D;
    be<u8> mField0x42E;
};
PAINTSPLASH_OFFSET(ModeByteOwner02719BAC, mField0x42C, 0x42C);
PAINTSPLASH_OFFSET(ModeByteOwner02719BAC, mField0x42D, 0x42D);
PAINTSPLASH_OFFSET(ModeByteOwner02719BAC, mField0x42E, 0x42E);
static void storeByteByMode_02719BAC(ModeByteOwner02719BAC* self, u32 mode, s32 value)
{
    PAINTSPLASH_FUNC(0x02719BAC, void, self, mode, value);
    be<u8>* field = nullptr;
    if (mode == 1) {
        field = &self->mField0x42C;
    } else if (mode == 2) {
        field = &self->mField0x42D;
    } else if (mode == 3) {
        field = &self->mField0x42E;
    }
    if (field == nullptr) {
        return;
    }
    u8 stored = (u8)value;
    if (value != 0) {
        stored = field->get();
    }
    field->set(stored);
}

VERIFY(0x02719BAC, storeByteByMode_02719BAC);
