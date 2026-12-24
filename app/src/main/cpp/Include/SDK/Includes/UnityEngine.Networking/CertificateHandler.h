#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class CertificateHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "CertificateHandler", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T m_Ptr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_m_Ptr(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Create(UnityEngine::Networking::CertificateHandler* obj) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::CertificateHandler*))BNM::GetExternMethod("UnityEngine.Networking::CertificateHandler::Create");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::CertificateHandler::Release");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ValidateCertificate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* certificateData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCertificate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificateData);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ValidateCertificateNative(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* certificateData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCertificateNative", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificateData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
