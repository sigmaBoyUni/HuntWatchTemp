#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InvocationContextFilter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InvocationContextFilter", BNM::Image("Meta.WitAi.Conduit.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.InvocationContext> */
		template <typename T = void* /*GENERICTYPE*/> T _actionContexts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_actionContexts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Meta.Conduit.InvocationContext> */
		void set__actionContexts(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_actionContexts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.Conduit.IParameterProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _parameterProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parameterProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.Conduit.IParameterProvider */
		void set__parameterProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_parameterProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _relaxed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relaxed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__relaxed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_relaxed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Meta.Conduit.InvocationContext> */
		template <typename T = void* /*GENERICTYPE*/> T ResolveInvocationContexts(BNM::Structures::Mono::String* actionId, float confidence, bool partial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveInvocationContexts", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionId, confidence, partial);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CompatibleInvocationContext(BNM::IL2CPP::Il2CppObject* invocationContext, float confidence, bool partial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompatibleInvocationContext", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](invocationContext, confidence, partial);
		}
		
	};
}
