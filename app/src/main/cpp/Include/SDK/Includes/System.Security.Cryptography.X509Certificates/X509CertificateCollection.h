#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509CertificateCollection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509CertificateCollection", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddRange(System::Security::Cryptography::X509Certificates::X509CertificateCollection* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection/X509CertificateEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetHashCode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
