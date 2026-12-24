#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IOverridesSerializationPolicy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IOverridesSerializationPolicy", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: Sirenix.Serialization.ISerializationPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SerializationPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_OdinSerializesUnityFields() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OdinSerializesUnityFields", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
