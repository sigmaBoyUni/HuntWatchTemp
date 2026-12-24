#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class ConduitDispatcherFactory : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ConduitDispatcherFactory", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: Meta.Conduit.IConduitDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Conduit.IConduitDispatcher */
			static void set_Instance(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Instance");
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
			
			/* @brief Orig Type: Meta.Conduit.IConduitDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDispatcher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDispatcher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
