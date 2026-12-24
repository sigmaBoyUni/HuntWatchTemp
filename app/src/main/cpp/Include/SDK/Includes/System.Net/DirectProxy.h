#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DirectProxy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DirectProxy", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ProxyRetrieved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProxyRetrieved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ProxyRetrieved(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ProxyRetrieved");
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
