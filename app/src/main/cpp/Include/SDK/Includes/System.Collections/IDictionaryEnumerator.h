#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IDictionaryEnumerator
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IDictionaryEnumerator", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.DictionaryEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Entry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Entry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
