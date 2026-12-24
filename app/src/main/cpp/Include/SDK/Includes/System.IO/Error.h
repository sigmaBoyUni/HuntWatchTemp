#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class Error

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "Error", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStreamIsClosed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStreamIsClosed", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEndOfFile() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEndOfFile", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetReadNotSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReadNotSupported", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetWriteNotSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWriteNotSupported", 0);
				return __bnm__method__();
			}
			
		};
	}
}
