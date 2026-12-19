#include "paintsplash.h"
#include "Class_026E1838.h"

static u32 readSoftwareVoice_026E1454(Class_026E1838* self, u32 destination, u32 size)
{
    PAINTSPLASH_FUNC(0x026E1454, u32, self, destination, size);
    u32 remaining = size;
    u32 cursor = destination;
    while (remaining != 0) {
        u32 buffer = self->field_0xC.get(), index = self->field_0x64.get();
        u32 bufferSize = gabi::load<u32>(buffer + 4u), base = gabi::load<u32>(buffer);
        u32 available = bufferSize - index;
        u32 count = remaining < available ? remaining : available;
        gabi::call<void>(0xC0004888, cursor, base + ((index << 1) & 0xFFFFFFFEu), (count << 1) & 0xFFFFFFFEu);
        u32 newIndex = self->field_0x64.get() + count;
        self->field_0x64 = newIndex;
        cursor += (count << 1) & 0xFFFFFFFEu, remaining -= count;
        if (newIndex >= gabi::load<u32>(self->field_0xC.get() + 4u)) {
            if (gabi::call<u32>(0x026E12D4, self) == 0) {
                if (remaining != 0) gabi::call<void>(0xC00045C8, cursor, 0u, (remaining << 1) & 0xFFFFFFFEu);
                break;
            }
        }
    }
    return size - remaining;
}

VERIFY(0x026E1454, readSoftwareVoice_026E1454);
