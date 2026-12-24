#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class Manifest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "Manifest", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $ID$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ID$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$ID$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ID$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Version$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Version$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Version$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Version$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Domain$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Domain$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Domain$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Domain$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestEntity> */
			template <typename T = void* /*GENERICTYPE*/> T $Entities$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Entities$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestEntity> */
			void set_$Entities$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Entities$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestAction> */
			template <typename T = void* /*GENERICTYPE*/> T $Actions$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Actions$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestAction> */
			void set_$Actions$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Actions$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestErrorHandler> */
			template <typename T = void* /*GENERICTYPE*/> T ErrorHandlers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ErrorHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestErrorHandler> */
			void set_ErrorHandlers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ErrorHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<Meta.Conduit.InvocationContext>> */
			template <typename T = void* /*GENERICTYPE*/> T _methodLookup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_methodLookup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<Meta.Conduit.InvocationContext>> */
			void set__methodLookup(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_methodLookup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T $CustomEntityTypes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CustomEntityTypes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			void set_$CustomEntityTypes$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$CustomEntityTypes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T WitResponseMatcherIntents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WitResponseMatcherIntents");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			static void set_WitResponseMatcherIntents(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WitResponseMatcherIntents");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ID(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Version(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Version", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Domain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Domain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Domain(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Domain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestEntity> */
			template <typename T = void* /*GENERICTYPE*/> T get_Entities() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Entities", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Entities(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Entities", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.ManifestAction> */
			template <typename T = void* /*GENERICTYPE*/> T get_Actions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Actions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Actions(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Actions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T get_CustomEntityTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomEntityTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ResolveEntities() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveEntities", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Tuple`2<System.Reflection.MethodInfo,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T GetMethodInfo(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ResolveAllActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveAllActions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ResolveErrorHandlers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveErrorHandlers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ResolveActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveActions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBestMethodMatch(BNM::MonoType* targetType, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameterTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBestMethodMatch", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetType, method, parameterTypes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsAction(BNM::Structures::Mono::String* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.InvocationContext> */
			template <typename T = void* /*GENERICTYPE*/> T GetInvocationContexts(BNM::Structures::Mono::String* actionId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvocationContexts", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.InvocationContext> */
			template <typename T = void* /*GENERICTYPE*/> T GetErrorHandlerContexts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetErrorHandlerContexts", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
