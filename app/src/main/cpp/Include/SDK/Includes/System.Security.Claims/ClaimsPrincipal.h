#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Claims {
			class ClaimsPrincipal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Claims", "ClaimsPrincipal", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_version(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_serializedClaimsIdentities() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializedClaimsIdentities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_serializedClaimsIdentities(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_serializedClaimsIdentities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Security.Claims.ClaimsIdentity> */
				template <typename T = void* /*GENERICTYPE*/> T m_identities() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_identities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Security.Claims.ClaimsIdentity> */
				void set_m_identities(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_identities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<System.Collections.Generic.IEnumerable`1<System.Security.Claims.ClaimsIdentity>,System.Security.Claims.ClaimsIdentity> */
				template <typename T = void* /*GENERICTYPE*/> static T s_identitySelector() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_identitySelector");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<System.Collections.Generic.IEnumerable`1<System.Security.Claims.ClaimsIdentity>,System.Security.Claims.ClaimsIdentity> */
				static void set_s_identitySelector(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_identitySelector");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<System.Security.Claims.ClaimsPrincipal> */
				template <typename T = void* /*GENERICTYPE*/> static T s_principalSelector() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_principalSelector");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<System.Security.Claims.ClaimsPrincipal> */
				static void set_s_principalSelector(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_principalSelector");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Claims.ClaimsIdentity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T SelectPrimaryIdentity(void* /*GENERICTYPE*/ identities) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectPrimaryIdentity", 1);
					return __bnm__method__(identities);
				}
				/* @brief Orig Type: System.Func`1<System.Security.Claims.ClaimsPrincipal> */
				template <typename T = void* /*GENERICTYPE*/> static T get_ClaimsPrincipalSelector() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClaimsPrincipalSelector", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSerializingMethod(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializingMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDeserializedMethod(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializedMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Deserialize(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeserializeIdentities(BNM::Structures::Mono::String* identities) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeIdentities", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](identities);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T SerializeIdentities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeIdentities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
