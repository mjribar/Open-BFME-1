// cl: /DNDEBUG /DWIN32 /D_WINDOWS /MD /EHsc

namespace _com_util
{
	unsigned short *__stdcall ConvertStringToBSTR(const char *value);
}

void __stdcall _com_issue_error(long error);

class _bstr_t
{
private:
	struct Data
	{
		unsigned short *m_wstr;
		long m_refs;
		long m_len;

		Data(const char *value)
		{
			m_refs = 0;
			m_len = 1;
			m_wstr = _com_util::ConvertStringToBSTR(value);
		}
	};

	Data *m_data;

public:
	_bstr_t(const char *value);
};

inline __declspec(noinline) _bstr_t::_bstr_t(const char *value)
{
	Data *data = new Data(value);
	m_data = data;
	if (!m_data)
		_com_issue_error(0x8007000e);
}

inline void *__cdecl operator new(unsigned int, void *p) { return p; }
// ?forceBstrTCtor@@YAXPAV_bstr_t@@PBD@Z absent-from-retail
static void forceBstrTCtor(_bstr_t *dst, const char *value)
{
	new (dst) _bstr_t(value);
}
static void (*volatile s_bstrTCtorAnchor)(_bstr_t *, const char *) = &forceBstrTCtor;
