#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class DefaultExecutionOrder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "DefaultExecutionOrder", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Order() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Order");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Order(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Order");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
