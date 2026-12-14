#include "paintsplash.h"

struct State02412770 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static inline u32 rotateLeft02412770(u32 value, u32 shift)
{
    return (value << shift) | (value >> (32u - shift));
}

static u32 shuffleState_02412770(State02412770* self)
{
    PAINTSPLASH_FUNC(0x02412770, u32, self);
    u32 first = self->mField0x0, second = self->mField0x4, third = self->mField0x8, fourth = self->mField0xC;
    u32 mixed = first ^ (rotateLeft02412770(first, 11u) & 0xFFFFF800u);
    u32 result = (fourth ^ (rotateLeft02412770(fourth, 13u) & 0x00001FFFu)) ^ (mixed ^ (rotateLeft02412770(mixed, 24u) & 0x00FFFFFFu));
    self->mField0x8 = fourth, self->mField0x0 = second, self->mField0x4 = third, self->mField0xC = result;
    return result;
}

VERIFY(0x02412770, shuffleState_02412770);
