#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class TwoWaySerializationBinder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "TwoWaySerializationBinder", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.TwoWaySerializationBinder */
			template <typename T = Sirenix::Serialization::TwoWaySerializationBinder*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.TwoWaySerializationBinder */
			static void set_Default(Sirenix::Serialization::TwoWaySerializationBinder* value) {
				static BNM::Field<Sirenix::Serialization::TwoWaySerializationBinder*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BindToName(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* debugContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, debugContext);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T BindToType(BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* debugContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName, debugContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsType(BNM::Structures::Mono::String* typeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName);
			}
			
		};
	}
}
