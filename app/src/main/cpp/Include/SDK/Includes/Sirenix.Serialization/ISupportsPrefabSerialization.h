#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ISupportsPrefabSerialization
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ISupportsPrefabSerialization", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: Sirenix.Serialization.SerializationData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SerializationData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SerializationData(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializationData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
