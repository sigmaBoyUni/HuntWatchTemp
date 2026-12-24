#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class ConduitDispatcher : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ConduitDispatcher", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: Meta.Conduit.Manifest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Manifest$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Manifest$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Conduit.Manifest */
			void set_$Manifest$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Manifest$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Conduit.IManifestLoader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _manifestLoader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_manifestLoader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Conduit.IManifestLoader */
			void set__manifestLoader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_manifestLoader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Conduit.IInstanceResolver */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _instanceResolver() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instanceResolver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Conduit.IInstanceResolver */
			void set__instanceResolver(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_instanceResolver");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _parameterToRoleMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parameterToRoleMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set__parameterToRoleMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_parameterToRoleMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _ignoredActionIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ignoredActionIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set__ignoredActionIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_ignoredActionIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.Conduit.Manifest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Manifest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Manifest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Manifest(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Manifest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::Structures::Mono::String* manifestFilePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](manifestFilePath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeAction(BNM::IL2CPP::Il2CppObject* parameterProvider, BNM::Structures::Mono::String* actionId, bool relaxed, float confidence, bool partial) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAction", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterProvider, actionId, relaxed, confidence, partial);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeError(BNM::Structures::Mono::String* actionId, BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeError", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionId, exception);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeMethod(BNM::IL2CPP::Il2CppObject* invocationContext, BNM::IL2CPP::Il2CppObject* parameterProvider, bool relaxed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMethod", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](invocationContext, parameterProvider, relaxed);
			}
			
		};
	}
}
