#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializationContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationContext", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.SerializationConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T config() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("config");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.SerializationConfig */
			void set_config(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("config");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T internalReferenceIdMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalReferenceIdMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Int32> */
			void set_internalReferenceIdMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("internalReferenceIdMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.Serialization.StreamingContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T streamingContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("streamingContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.Serialization.StreamingContext */
			void set_streamingContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("streamingContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.Serialization.IFormatterConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T formatterConverter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formatterConverter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.Serialization.IFormatterConverter */
			void set_formatterConverter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("formatterConverter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.TwoWaySerializationBinder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T binder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.TwoWaySerializationBinder */
			void set_binder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IExternalIndexReferenceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $IndexReferenceResolver$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IndexReferenceResolver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IExternalIndexReferenceResolver */
			void set_$IndexReferenceResolver$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$IndexReferenceResolver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IExternalStringReferenceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $StringReferenceResolver$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StringReferenceResolver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IExternalStringReferenceResolver */
			void set_$StringReferenceResolver$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$StringReferenceResolver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IExternalGuidReferenceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $GuidReferenceResolver$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$GuidReferenceResolver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IExternalGuidReferenceResolver */
			void set_$GuidReferenceResolver$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$GuidReferenceResolver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.TwoWaySerializationBinder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Binder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Binder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Binder(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Binder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Runtime.Serialization.StreamingContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StreamingContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StreamingContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Runtime.Serialization.IFormatterConverter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FormatterConverter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FormatterConverter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.IExternalIndexReferenceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IndexReferenceResolver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IndexReferenceResolver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IndexReferenceResolver(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IndexReferenceResolver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IExternalStringReferenceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StringReferenceResolver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StringReferenceResolver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_StringReferenceResolver(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StringReferenceResolver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IExternalGuidReferenceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_GuidReferenceResolver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GuidReferenceResolver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GuidReferenceResolver(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GuidReferenceResolver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.SerializationConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Config() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Config", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Config(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Config", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInternalReferenceId(BNM::IL2CPP::Il2CppObject* reference, BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInternalReferenceId", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reference, id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryRegisterInternalReference(BNM::IL2CPP::Il2CppObject* reference, BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterInternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reference, id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryRegisterExternalReference(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryRegisterExternalReference_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, guid);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryRegisterExternalReference_2(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetInternalReferences() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetInternalReferences", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetToDefault() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefault", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Serialization_Utilities_ICacheNotificationReceiver_OnFreed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.Utilities.ICacheNotificationReceiver.OnFreed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Serialization_Utilities_ICacheNotificationReceiver_OnClaimed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Serialization.Utilities.ICacheNotificationReceiver.OnClaimed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
