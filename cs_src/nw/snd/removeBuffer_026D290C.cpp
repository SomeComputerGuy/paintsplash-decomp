#include "paintsplash.h"

struct SoundPoolLink026D290C {
    gptr<SoundPoolLink026D290C> next;
};

struct SoundBufferPool026D290C {
    gptr<SoundPoolLink026D290C> freeHead;
    be<u32> begin;
    be<u32> length;
};

PAINTSPLASH_OFFSET(SoundBufferPool026D290C, freeHead, 0x0);
PAINTSPLASH_OFFSET(SoundBufferPool026D290C, begin, 0x4);
PAINTSPLASH_OFFSET(SoundBufferPool026D290C, length, 0x8);
PAINTSPLASH_OFFSET(SoundPoolLink026D290C, next, 0x0);

static void removeBuffer_026D290C(SoundBufferPool026D290C* self)
{
    PAINTSPLASH_FUNC(0x026D290C, void, self);
    u32 begin = self->begin.get(); u32 end = begin + self->length.get(); SoundPoolLink026D290C* current = self->freeHead.get(); gptr<SoundPoolLink026D290C>* previous = &self->freeHead;
    while (current) {
        u32 address = gabi::ea(current);
        if (address >= begin && address < end) {
            *previous = current->next.get();
        } else {
            previous = &current->next;
        }
        current = current->next.get();
    }
}

VERIFY(0x026D290C, removeBuffer_026D290C);
