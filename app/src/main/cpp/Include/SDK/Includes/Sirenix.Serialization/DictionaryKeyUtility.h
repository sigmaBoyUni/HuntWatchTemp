#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class DictionaryKeyUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "DictionaryKeyUtility", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T GetSupportedDictionaryKeyTypesResults() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetSupportedDictionaryKeyTypesResults");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Boolean> */
			static void set_GetSupportedDictionaryKeyTypesResults(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GetSupportedDictionaryKeyTypesResults");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T BaseSupportedDictionaryKeyTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BaseSupportedDictionaryKeyTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
			static void set_BaseSupportedDictionaryKeyTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BaseSupportedDictionaryKeyTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> static T AllowedSpecialKeyStrChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowedSpecialKeyStrChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Char> */
			static void set_AllowedSpecialKeyStrChars(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AllowedSpecialKeyStrChars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.IDictionaryKeyPathProvider> */
			template <typename T = void* /*GENERICTYPE*/> static T TypeToKeyPathProviders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypeToKeyPathProviders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.IDictionaryKeyPathProvider> */
			static void set_TypeToKeyPathProviders(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TypeToKeyPathProviders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Sirenix.Serialization.IDictionaryKeyPathProvider> */
			template <typename T = void* /*GENERICTYPE*/> static T IDToKeyPathProviders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IDToKeyPathProviders");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Sirenix.Serialization.IDictionaryKeyPathProvider> */
			static void set_IDToKeyPathProviders(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("IDToKeyPathProviders");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.IDictionaryKeyPathProvider,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ProviderToID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProviderToID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Sirenix.Serialization.IDictionaryKeyPathProvider,System.String> */
			static void set_ProviderToID(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ProviderToID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ObjectsToTempKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ObjectsToTempKeys");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.String> */
			static void set_ObjectsToTempKeys(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ObjectsToTempKeys");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T TempKeysToObjects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TempKeysToObjects");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
			static void set_TempKeysToObjects(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TempKeysToObjects");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T tempKeyCounter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempKeyCounter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_tempKeyCounter(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("tempKeyCounter");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogInvalidKeyPathProvider(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* assembly, BNM::Structures::Mono::String* reason) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInvalidKeyPathProvider", 3);
				return __bnm__method__(type, assembly, reason);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPersistentPathKeyTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPersistentPathKeyTypes", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T KeyTypeSupportsPersistentPaths(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyTypeSupportsPersistentPaths", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T PrivateIsSupportedDictionaryKeyType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateIsSupportedDictionaryKeyType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDictionaryKeyString(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDictionaryKeyString", 1);
				return __bnm__method__(key);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDictionaryKeyValue(BNM::Structures::Mono::String* keyStr, BNM::MonoType* expectedType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDictionaryKeyValue", 2);
				return __bnm__method__(keyStr, expectedType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FromTo(BNM::Structures::Mono::String* str, int from, int to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromTo", 3);
				return __bnm__method__(str, from, to);
			}
			
		};
	}
}
