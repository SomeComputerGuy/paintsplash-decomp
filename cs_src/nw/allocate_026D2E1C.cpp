#include "paintsplash.h"

struct DriverCommand026D2E1C {
    u8 _pad0x0C[0x0C];
    be<u32> arenaEnd;
};

struct CommandArena026D2E1C {
    gptr<DriverCommand026D2E1C> buffer;
    be<u32> capacityWords;
    be<u32> writeWord;
    be<u32> readWord;
    be<u8> full;
    u8 _pad0x11[3];
};

PAINTSPLASH_OFFSET(DriverCommand026D2E1C, arenaEnd, 0x0C);
PAINTSPLASH_OFFSET(CommandArena026D2E1C, buffer, 0x00);
PAINTSPLASH_OFFSET(CommandArena026D2E1C, capacityWords, 0x04);
PAINTSPLASH_OFFSET(CommandArena026D2E1C, writeWord, 0x08);
PAINTSPLASH_OFFSET(CommandArena026D2E1C, readWord, 0x0C);
PAINTSPLASH_OFFSET(CommandArena026D2E1C, full, 0x10);

static DriverCommand026D2E1C* allocate026D2E1C(CommandArena026D2E1C* self, u32 bytes)
{
    PAINTSPLASH_FUNC(0x026D2E1C, DriverCommand026D2E1C*, self, bytes);
    if (self->full)
        return nullptr;
    u32 write = self->writeWord, read = self->readWord;
    u32 words = (bytes + 3) >> 2, end = write + words;
    DriverCommand026D2E1C* result;
    if (read > write) {
        if (end > read)
            return nullptr;
        self->writeWord = end, result = gabi::at<DriverCommand026D2E1C>(gabi::ea(self->buffer.get()) + ((self->writeWord - words) << 2));
    } else if (end <= self->capacityWords) {
        self->writeWord = end, result = gabi::at<DriverCommand026D2E1C>(gabi::ea(self->buffer.get()) + ((self->writeWord - words) << 2));
    } else {
        if (words > read)
            return nullptr;
        result = self->buffer.get(), end = words, self->writeWord = end;
    }
    if (!result)
        return nullptr;
    if (end == read) {
        self->full = 1, result->arenaEnd = self->writeWord;
        return result;
    }
    result->arenaEnd = end;
    return result;
}

VERIFY(0x026D2E1C, allocate026D2E1C);
