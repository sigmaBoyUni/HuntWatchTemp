#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class CustomSerializationPolicy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "CustomSerializationPolicy", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_id(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowNonSerializableTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowNonSerializableTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowNonSerializableTypes(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowNonSerializableTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<System.Reflection.MemberInfo,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T shouldSerializeFunc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shouldSerializeFunc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<System.Reflection.MemberInfo,System.Boolean> */
			void set_shouldSerializeFunc(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("shouldSerializeFunc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowNonSerializableTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowNonSerializableTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSerializeMember(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSerializeMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](member);
			}
			
		};
	}
}
