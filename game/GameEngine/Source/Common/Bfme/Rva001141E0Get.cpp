// cl: /DNDEBUG /MD /EHsc

struct FieldParse;

extern const FieldParse g_bfmeBaseTableABF[];

void *Rva001141E0Get()
{
	return (void *)g_bfmeBaseTableABF;
}
