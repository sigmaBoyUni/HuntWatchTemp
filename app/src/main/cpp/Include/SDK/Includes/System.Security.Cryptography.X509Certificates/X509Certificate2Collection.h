#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Certificate2Collection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Certificate2Collection", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T newline_split() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("newline_split");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					static void set_newline_split(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("newline_split");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddRange(System::Security::Cryptography::X509Certificates::X509Certificate2Collection* certificates) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificates);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetKeyIdentifier(BNM::IL2CPP::Il2CppObject* x) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyIdentifier", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = System::Security::Cryptography::X509Certificates::X509Certificate2Collection*> T Find(int findType, BNM::IL2CPP::Il2CppObject* findValue, bool validOnly) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](findType, findValue, validOnly);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Enumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
