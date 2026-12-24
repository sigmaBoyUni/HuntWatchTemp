#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class UnobservedTaskExceptionEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "UnobservedTaskExceptionEventArgs", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.AggregateException */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_exception() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_exception");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.AggregateException */
				void set_m_exception(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_exception");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_observed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_observed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_observed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_observed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
