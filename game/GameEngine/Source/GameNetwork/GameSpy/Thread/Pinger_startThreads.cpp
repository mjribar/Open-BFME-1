// cl: /DNDEBUG /MD /EHsc
// Open-BFME conversion of Pinger::startThreads at retail 0x0065EFD0.

#include "../../../../Include/Common/ScalarTypes.h"


class AsciiString;
class PingRequest;
class PingResponse;

class PingerInterface
{
public:
	virtual ~PingerInterface() {}
	virtual void startThreads() = 0;
	virtual void endThreads() = 0;
	virtual Bool areThreadsRunning() = 0;
	virtual void addRequest(const PingRequest &) = 0;
	virtual Bool getRequest(PingRequest &) = 0;
	virtual void addResponse(const PingResponse &) = 0;
	virtual Bool getResponse(PingResponse &) = 0;
	virtual Bool arePingsInProgress() = 0;
	virtual Int getPing(AsciiString) = 0;
	virtual void clearPingMap() = 0;
	virtual AsciiString getPingString(Int) = 0;
};

class MutexClass
{
public:
	class LockClass
	{
	public:
		LockClass(MutexClass &, int);
		~LockClass();

		unsigned char m_bfmeBody[8];
	};

	unsigned char m_bfmeBody[8];
};

extern "C" void __identifier("?j_0001b310@@YAXXZ")();
extern "C" void __identifier("?Execute@ThreadClass@@UAEXXZ")();
extern "C" void __identifier("?Thread_Function@PingThreadClass@@UAEXXZ")();

// Retail 0x0111A174 (.rdata, 12 B): PingThreadClass primary vftable.
// Slot 0: ILT 0x0001B310 -> 0x0065EA50 (scalar deleting dtor calling ??1PingThreadClass).
// Slot 1: 0x009DB650 (ThreadClass::Execute).
// Slot 2: ILT 0x00043FE5 -> 0x00660C00 (PingThreadClass::Thread_Function).
extern "C" void (*const bfmeVft1028A[3])() =
{
	__identifier("?j_0001b310@@YAXXZ"),
	__identifier("?Execute@ThreadClass@@UAEXXZ"),
	__identifier("?Thread_Function@PingThreadClass@@UAEXXZ"),
};

class ThreadClass
{
public:
	ThreadClass(const char *name);

	void *volatile m_bfmeVft;
	unsigned char m_bfmeBody[0x4c];
};

class PingThreadClass : public ThreadClass
{
public:
	__forceinline PingThreadClass(MutexClass *mutex) : ThreadClass(0)
	{
		m_bfmeVft = const_cast<void *>(static_cast<const void *>(bfmeVft1028A));
		m_mutex = mutex;
	}

	MutexClass *m_mutex;
};

typedef void (__fastcall *PingThreadExecute)(PingThreadClass *self);

class Pinger : public PingerInterface
{
public:
	virtual ~Pinger();
	virtual void startThreads();
	virtual void endThreads();

private:
	unsigned char m_bfmeHead[0x7c];
	PingThreadClass *m_workerThreads[10];
	MutexClass m_workerMutex;
	MutexClass::LockClass *m_workerLock;
};

void Pinger::startThreads()
{
	endThreads();

	MutexClass::LockClass *lock = new MutexClass::LockClass(m_workerMutex, -1);
	if (lock != m_workerLock)
	{
		delete m_workerLock;
		m_workerLock = lock;
	}

	for (Int index = 0; index < 10; ++index)
	{
		m_workerThreads[index] = new PingThreadClass(&m_workerMutex);
		((PingThreadExecute *)m_workerThreads[index]->m_bfmeVft)[1](m_workerThreads[index]);
	}
}
