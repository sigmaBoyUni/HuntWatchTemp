#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InvocationContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InvocationContext", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.SendOrPostCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Delegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Delegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.SendOrPostCallback */
		void set_m_Delegate(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Delegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_State() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_State");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_m_State(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_State");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
