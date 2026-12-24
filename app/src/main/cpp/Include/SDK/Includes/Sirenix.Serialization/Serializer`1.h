#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class Serializer$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "Serializer`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueWeak(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueWeak", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueWeak(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueWeak", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, writer);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T ReadValue(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValue(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValue_1(BNM::Structures::Mono::String* name, void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FireOnSerializedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireOnSerializedType", 0);
				return __bnm__method__();
			}
			
		};
	}
}
