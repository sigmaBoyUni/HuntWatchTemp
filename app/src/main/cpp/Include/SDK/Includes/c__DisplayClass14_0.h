#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass14_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass14_0", BNM::Image("Unity.XR.CoreUtils.dll"));
		}
		
		/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariableBase`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariableBase`1<T> */
		void set_$$4__this(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T callbackReference() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callbackReference");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<T> */
		void set_callbackReference(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("callbackReference");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Subscribeb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Subscribe>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Subscribeb__1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Subscribe>b__1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
