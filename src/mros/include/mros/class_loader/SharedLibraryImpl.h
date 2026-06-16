#ifndef MROS_CLASS_LOADER__SharedLibrary_IMPL
#define MROS_CLASS_LOADER__SharedLibrary_IMPL

#include <thread>
#include <mutex>

namespace mros 
{
namespace class_loader
{

class SharedLibraryImpl
{
protected:
	enum Flags
	{
		SHLIB_GLOBAL_IMPL = 1,
		SHLIB_LOCAL_IMPL  = 2
	};

	SharedLibraryImpl();
	~SharedLibraryImpl();
	void loadImpl(const std::string& path, int flags);
	void unloadImpl();
	bool isLoadedImpl() const;
	void* findSymbolImpl(const std::string& name);
	const std::string& getPathImpl() const;
	static std::string suffixImpl();
	static bool setSearchPathImpl(const std::string& path);

private:
	std::string _path;
	void* _handle;
	static std::mutex _mutex;
};


}
}

#endif // MROS_CLASS_LOADER__SharedLibrary_IMPL
