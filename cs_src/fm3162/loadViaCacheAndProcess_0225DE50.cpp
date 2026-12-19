#include "paintsplash.h"
#include "Class_0225DE50.h"

struct WordPair0225DE50 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(WordPair0225DE50, mField0x4, 0x4);

static void loadViaCacheAndProcess_0225DE50(Class_0225DE50* self)
{
    PAINTSPLASH_FUNC(0x0225DE50, void, self);
    if (self->field_0x8AC == 0) return;
    gabi::Local<WordPair0225DE50> buffer;
    WordPair0225DE50* fetched = gabi::call<WordPair0225DE50*>(0x0226E3A8, buffer.get(), self);
    gabi::Local<WordPair0225DE50> local;
    *local.get() = *fetched;
    gabi::call<u32>(0x0226E6D4, local.get());
}

VERIFY(0x0225DE50, loadViaCacheAndProcess_0225DE50);
