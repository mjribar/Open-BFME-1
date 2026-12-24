// cl: /DNDEBUG /MD /EHsc

// Open-BFME5: DefaultModuleTemplate (N=0) default constructor.
// The retail body constructs the CategoryModuleTemplate<0> base followed by
// its DefaultColorModuleInfo subobject.

namespace FXParticleSystem
{

class ModuleTemplate
{
public:
	virtual ~ModuleTemplate();
};

template <int Category>
class CategoryModuleInfo
{
public:
	virtual void unusedVirtual();
};

template <int Category>
class CategoryModuleTemplateBase : public ModuleTemplate, public CategoryModuleInfo<Category>
{
public:
	// Defined out of line (CategoryModuleTemplateBase0ADestructorThunk.cpp for <0>).
	virtual ~CategoryModuleTemplateBase();
};

template <int Category>
class CategoryModuleTemplate : public CategoryModuleTemplateBase<Category>
{
public:
	// Defined out of line (CategoryModuleTemplate0ADestructorThunk.cpp for <0>).
	virtual ~CategoryModuleTemplate();
};

class DefaultColorModuleInfo
{
public:
	DefaultColorModuleInfo();
	virtual ~DefaultColorModuleInfo();
};

template <int Category>
class DefaultModuleTemplate : public CategoryModuleTemplate<Category>, public DefaultColorModuleInfo
{
public:
	DefaultModuleTemplate();
	virtual ~DefaultModuleTemplate();
};

template <int Category>
DefaultModuleTemplate<Category>::DefaultModuleTemplate()
{
}

template DefaultModuleTemplate<0>::DefaultModuleTemplate();

}
