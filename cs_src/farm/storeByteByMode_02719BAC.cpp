#include "paintsplash.h"
#include "Class_02719B68.h"

static void storeByteByMode_02719BAC(Class_02719B68* self, u32 mode, s32 value)
{
    PAINTSPLASH_FUNC(0x02719BAC, void, self, mode, value);
    be<u8>* field = nullptr;
    if (mode == 1) {
        field = &self->field_0x42C;
    } else if (mode == 2) {
        field = &self->field_0x42D;
    } else if (mode == 3) {
        field = &self->field_0x42E;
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
