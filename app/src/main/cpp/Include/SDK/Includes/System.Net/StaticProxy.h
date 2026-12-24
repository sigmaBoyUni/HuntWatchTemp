#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class StaticProxy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "StaticProxy", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Proxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_m_Proxy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetNextProxy(BNM::IL2CPP::Il2CppObject** proxy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](proxy);
			}
			
		};
	}
}
