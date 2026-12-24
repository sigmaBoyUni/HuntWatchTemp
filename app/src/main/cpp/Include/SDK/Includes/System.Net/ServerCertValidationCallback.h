#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ServerCertValidationCallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ServerCertValidationCallback", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ValidationCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidationCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
			void set_m_ValidationCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ValidationCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Context() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set_m_Context(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValidationCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidationCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Callback(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Callback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* chain, int sslPolicyErrors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, certificate, chain, sslPolicyErrors);
			}
			
		};
	}
}
