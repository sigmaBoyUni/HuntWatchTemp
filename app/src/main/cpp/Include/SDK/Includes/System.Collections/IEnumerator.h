#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IEnumerator
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IEnumerator", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MoveNext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
