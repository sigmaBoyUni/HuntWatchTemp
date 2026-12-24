#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ValuesInt : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValuesInt", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Func`3<System.Int32,System.Int32,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T $SameFunc$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SameFunc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<System.Int32,System.Int32,System.Boolean> */
		void set_$SameFunc$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$SameFunc$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Func`3<System.Int32,System.Int32,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T get_SameFunc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SameFunc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSame(int a, int b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSame", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Lerp(int a, int b, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
			return __bnm__method__(a, b, t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateComputedStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedStyle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateComputedStyle_1(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		
	};
}
