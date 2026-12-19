#include "paintsplash.h"
#include "Class_026E1838.h"

static u32 writeSoftwareVoice_026E1528(Class_026E1838* self, u32 destination, u32 size)
{
    PAINTSPLASH_FUNC(0x026E1528, u32, self, destination, size);
    u32 remaining = size;
    u32 cursor = destination;
    while (remaining != 0) {
        u32 buffer = self->field_0xC.get(), index = self->field_0x64.get();
        u32 base = gabi::load<u32>(buffer), available = gabi::load<u32>(buffer + 4u) - index;
        u32 count = remaining < available ? remaining : available;
        for (u32 i = 0; i < count; ++i) {
            u16 sample = (u16)((u32)(s32)(s8)gabi::load<u8>(base + index + i) << 8);
            gabi::store<u16>(cursor + 2u * i, sample);
        }
        cursor += 2u * count;
        u32 newIndex = self->field_0x64.get() + count;
        self->field_0x64 = newIndex;
        remaining -= count;
        if (newIndex >= gabi::load<u32>(self->field_0xC.get() + 4u)) {
            if (gabi::call<u32>(0x026E12D4, self) == 0) {
                if (remaining != 0) gabi::call<void>(0xC00045C8, cursor, 0u, (remaining << 1) & 0xFFFFFFFEu);
                break;
            }
        }
    }
    return size - remaining;
}

VERIFY(0x026E1528, writeSoftwareVoice_026E1528);
