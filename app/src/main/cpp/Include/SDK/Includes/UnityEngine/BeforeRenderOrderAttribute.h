#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class BeforeRenderOrderAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "BeforeRenderOrderAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $order$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$order$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$order$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$order$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_order(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_order", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
