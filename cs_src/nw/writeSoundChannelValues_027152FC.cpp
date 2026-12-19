#include "paintsplash.h"
#include "Class_027152FC.h"

struct U16Out027152FC {
    be<u16> mValue;
};

static u32 writeSoundChannelValues_027152FC(Class_027152FC* self, U16Out027152FC* firstOut, U16Out027152FC* secondOut)
{
    PAINTSPLASH_FUNC(0x027152FC, u32, self, firstOut, secondOut);
    u32 secondLow = (self->field_0x3C4 >> 16) & 0xFFFFu; u32 firstLow = (self->field_0x3C0 >> 16) & 0xFFFFu; u32 subObject = gabi::ea(self) + 0x128u;
    u32 first = gabi::call<u32>(0x0271209C, subObject);
    u32 second = gabi::call<u32>(0x02712124, subObject);
    if (firstOut == nullptr || secondOut == nullptr) return 0xFF676984u;
    if (self->field_0x180 == 0x74783367u) {
        firstOut->mValue = (u16)firstLow;
        secondOut->mValue = (u16)secondLow;
    } else {
        firstOut->mValue = (u16)first;
        secondOut->mValue = (u16)second;
    }
    return 0;
}

VERIFY(0x027152FC, writeSoundChannelValues_027152FC);
