#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ISerializableJsonDictionary
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ISerializableJsonDictionary", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set(BNM::Structures::Mono::String* key, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Overwrite(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Overwrite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, key);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsKey(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			
		};
	}
}
