#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class IJsonSerializerStrategy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "IJsonSerializerStrategy", BNM::Image("PlayFab.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySerializeNonPrimitiveObject(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySerializeNonPrimitiveObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeObject(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, type);
			}
			
		};
	}
}
