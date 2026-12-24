#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class FileInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "FileInfo", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_Length() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DirectoryName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DirectoryName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.DirectoryInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Directory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Directory", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.StreamWriter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.StreamWriter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AppendText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Delete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
