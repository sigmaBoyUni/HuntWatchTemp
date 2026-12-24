#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class IDictionaryService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "IDictionaryService", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				
			};
		}
	}
}
