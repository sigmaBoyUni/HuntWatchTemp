#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ValuesDiscrete$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValuesDiscrete`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Func`3<T,T,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T $SameFunc$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SameFunc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<T,T,System.Boolean> */
		void set_$SameFunc$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$SameFunc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Func`3<T,T,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T get_SameFunc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SameFunc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSame(void* a, void* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSame", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T Lerp(void* a, void* b, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
			return __bnm__method__(a, b, t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
