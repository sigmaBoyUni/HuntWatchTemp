#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class ValueSetter$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "ValueSetter`2", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Invoke(void* instance, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, $value);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(void* instance, void* $value, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, $value, callback, $object);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndInvoke(void* instance, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance, result);
				}
				
			};
		}
	}
}
