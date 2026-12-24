#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class CoroutineFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "CoroutineFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_SerializedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Sirenix_Serialization_IFormatter_Deserialize(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.IFormatter.Deserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: UnityEngine.Coroutine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
