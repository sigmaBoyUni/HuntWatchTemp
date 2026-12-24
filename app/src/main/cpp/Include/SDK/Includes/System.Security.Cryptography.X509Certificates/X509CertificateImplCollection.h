#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509CertificateImplCollection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509CertificateImplCollection", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<System.Security.Cryptography.X509Certificates.X509CertificateImpl> */
					template <typename T = void* /*GENERICTYPE*/> T list() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("list");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<System.Security.Cryptography.X509Certificates.X509CertificateImpl> */
					void set_list(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("list");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Count() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* impl, bool takeOwnership) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](impl, takeOwnership);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImplCollection */
					template <typename T = System::Security::Cryptography::X509Certificates::X509CertificateImplCollection*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose_1(bool disposing) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Finalize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
