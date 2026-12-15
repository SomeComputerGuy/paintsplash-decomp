#include "paintsplash.h"

struct SoftwareVoice026E1454 {
    u8 _pad0xC[0xC];
    be<u32> mBuffer;
    u8 _pad0x10[0x64 - 0x10];
    be<u32> mPosition;
};

PAINTSPLASH_OFFSET(SoftwareVoice026E1454, mBuffer, 0xC);
PAINTSPLASH_OFFSET(SoftwareVoice026E1454, mPosition, 0x64);

static u32 readSoftwareVoice_026E1454(SoftwareVoice026E1454* self, u32 destination, u32 size)
{
    PAINTSPLASH_FUNC(0x026E1454, u32, self, destination, size);
    u32 remaining = size;
    u32 cursor = destination;
    while (remaining != 0) {
        u32 buffer = self->mBuffer.get(), index = self->mPosition.get();
        u32 bufferSize = gabi::load<u32>(buffer + 4u), base = gabi::load<u32>(buffer);
        u32 available = bufferSize - index;
        u32 count = remaining < available ? remaining : available;
        gabi::call<void>(0xC0004888, cursor, base + ((index << 1) & 0xFFFFFFFEu), (count << 1) & 0xFFFFFFFEu);
        u32 newIndex = self->mPosition.get() + count;
        self->mPosition = newIndex;
        cursor += (count << 1) & 0xFFFFFFFEu, remaining -= count;
        if (newIndex >= gabi::load<u32>(self->mBuffer.get() + 4u)) {
            if (gabi::call<u32>(0x026E12D4, self) == 0) {
                if (remaining != 0) gabi::call<void>(0xC00045C8, cursor, 0u, (remaining << 1) & 0xFFFFFFFEu);
                break;
            }
        }
    }
    return size - remaining;
}

VERIFY(0x026E1454, readSoftwareVoice_026E1454);
