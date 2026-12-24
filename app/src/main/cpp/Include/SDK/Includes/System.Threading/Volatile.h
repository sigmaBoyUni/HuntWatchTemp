#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Volatile

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Volatile", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Read(BNM::IL2CPP::Il2CppObject* location) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
				return __bnm__method__(location);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Read_1(BNM::IL2CPP::Il2CppObject* location) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
				return __bnm__method__(location);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write(BNM::IL2CPP::Il2CppObject* location, int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__(location, $value);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T Read_2(void* location) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
				return __bnm__method__(location);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write_1(void* location, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__(location, $value);
			}
			
		};
	}
}
