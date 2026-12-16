#include "paintsplash.h"

struct NameEntry021B5F00 {
    gptr<void> mName0x0;
    u8 _pad0x4[8];
};

struct NameTable021B5F00 {
    u8 _pad0x2DAC[0x2DAC];
    NameEntry021B5F00 mEntries0x2DAC[12];
};

struct NameText021B5F00 {
    be<u8> mChars0x0[512];
};

PAINTSPLASH_OFFSET(NameEntry021B5F00, mName0x0, 0x0);
PAINTSPLASH_SIZE(NameEntry021B5F00, 0xC);
PAINTSPLASH_OFFSET(NameTable021B5F00, mEntries0x2DAC, 0x2DAC);

static void* findEntry_021B5F00(NameTable021B5F00* self, const char* name)
{
    PAINTSPLASH_FUNC(0x021B5F00, void*, self, name);
    for (u32 i = 0; i < 12; i++) {
        NameEntry021B5F00* entry = &self->mEntries0x2DAC[i];
        void* namePointer = entry->mName0x0.get();
        if (namePointer == nullptr) {
            return nullptr;
        }
        NameText021B5F00* entryName;
        u32 index;
        u8 wantedChar;
        u8 entryChar;
        entryName = static_cast<NameText021B5F00*>(namePointer), index = 0;
        while (true) {
            wantedChar = gabi::load<u8>(gabi::ea(name) + index), entryChar = entryName->mChars0x0[index];
            index++;
            if (wantedChar != entryChar) {
                break;
            }
            if (wantedChar == 0) {
                break;
            }
        }
        if (wantedChar == entryChar) {
            return entry;
        }
    }
    return nullptr;
}

VERIFY(0x021B5F00, findEntry_021B5F00);
