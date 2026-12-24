#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Claims {
			class ClaimsIdentity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Claims", "ClaimsIdentity", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_userSerializationData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_userSerializationData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_userSerializationData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_userSerializationData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Security.Claims.Claim> */
				template <typename T = void* /*GENERICTYPE*/> T m_instanceClaims() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_instanceClaims");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Security.Claims.Claim> */
				void set_m_instanceClaims(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_instanceClaims");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ObjectModel.Collection`1<System.Collections.Generic.IEnumerable`1<System.Security.Claims.Claim>> */
				template <typename T = void* /*GENERICTYPE*/> T m_externalClaims() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_externalClaims");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ObjectModel.Collection`1<System.Collections.Generic.IEnumerable`1<System.Security.Claims.Claim>> */
				void set_m_externalClaims(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_externalClaims");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_nameType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nameType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_nameType(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_nameType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_roleType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_roleType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_roleType(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_roleType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Security.Claims.ClaimsIdentity */
				template <typename T = System::Security::Claims::ClaimsIdentity*> T m_actor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_actor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Claims.ClaimsIdentity */
				void set_m_actor(System::Security::Claims::ClaimsIdentity* value) {
					static BNM::Field<System::Security::Claims::ClaimsIdentity*> __bnm__field__ = StaticClass().GetField("m_actor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_authenticationType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_authenticationType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_authenticationType(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_authenticationType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_bootstrapContext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bootstrapContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_bootstrapContext(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_bootstrapContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_label() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_label");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_label(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_label");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_serializedNameType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializedNameType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_serializedNameType(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_serializedNameType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_serializedRoleType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializedRoleType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_serializedRoleType(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_serializedRoleType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_serializedClaims() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializedClaims");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_serializedClaims(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_serializedClaims");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_AuthenticationType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Claims.ClaimsIdentity */
				template <typename T = System::Security::Claims::ClaimsIdentity*> T get_Actor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Actor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Actor(System::Security::Claims::ClaimsIdentity* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Actor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Security.Claims.Claim> */
				template <typename T = void* /*GENERICTYPE*/> T get_Claims() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Claims", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_NameClaimType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NameClaimType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Claims.ClaimsIdentity */
				template <typename T = System::Security::Claims::ClaimsIdentity*> T Clone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddClaim(BNM::IL2CPP::Il2CppObject* claim) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClaim", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](claim);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SafeAddClaims(void* /*GENERICTYPE*/ claims) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeAddClaims", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](claims);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SafeAddClaim(BNM::IL2CPP::Il2CppObject* claim) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeAddClaim", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](claim);
				}
				/* @brief Orig Type: System.Security.Claims.Claim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindFirst(BNM::Structures::Mono::String* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirst", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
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
				template <typename T = void> T OnDeserializingMethod(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializingMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeserializeClaims(BNM::Structures::Mono::String* serializedClaims) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeClaims", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializedClaims);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T SerializeClaims() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeClaims", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCircular(System::Security::Claims::ClaimsIdentity* subject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCircular", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Deserialize(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context, bool useContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context, useContext);
				}
				
			};
		}
	}
}
