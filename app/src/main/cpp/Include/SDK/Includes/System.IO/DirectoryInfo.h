#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class DirectoryInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "DirectoryInfo", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::Structures::Mono::String* originalPath, BNM::Structures::Mono::String* fullPath, BNM::Structures::Mono::String* fileName, bool isNormalized) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](originalPath, fullPath, fileName, isNormalized);
			}
			/* @brief Orig Type: System.IO.DirectoryInfo */
			template <typename T = System::IO::DirectoryInfo*> T get_Parent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.FileInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFiles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFiles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.FileInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFiles_1(BNM::Structures::Mono::String* searchPattern, int searchOption) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFiles", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](searchPattern, searchOption);
			}
			/* @brief Orig Type: System.IO.FileInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFiles_2(BNM::Structures::Mono::String* searchPattern, BNM::IL2CPP::Il2CppObject* enumerationOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFiles", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](searchPattern, enumerationOptions);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.IO.FileSystemInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T InternalEnumerateInfos(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* searchPattern, int searchTarget, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalEnumerateInfos", 4);
				return __bnm__method__(path, searchPattern, searchTarget, options);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Delete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
