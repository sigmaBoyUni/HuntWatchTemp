#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class WaitUntil : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "WaitUntil", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Func`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T m_Predicate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Predicate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<System.Boolean> */
		void set_m_Predicate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Predicate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_keepWaiting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keepWaiting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
