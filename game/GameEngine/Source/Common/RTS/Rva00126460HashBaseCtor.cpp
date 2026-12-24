// Retail RVA 0x00126460 constructs a three-field STLport base object.
// The allocator proxy callee identifies the Relationship node family.

extern void j_0000c4dc();

class Rva00124F60AllocatorProxy
{
public:
	typedef void (Rva00124F60AllocatorProxy::*CtorFn)(const void *, unsigned int);
	__forceinline void init(const void *allocator, unsigned int value)
	{
		union { void (*fn)(); CtorFn method; } ctor = { j_0000c4dc };
		(this->*ctor.method)(allocator, value);
	}

	void *m_value;
};

class Rva00126460
{
public:
	Rva00126460(const void *allocator);

private:
	void *m_start;
	void *m_finish;
	Rva00124F60AllocatorProxy m_storage;
};

Rva00126460::Rva00126460(const void *allocator)
	: m_start(0), m_finish(0)
{
	m_storage.init(allocator, 0);
}
