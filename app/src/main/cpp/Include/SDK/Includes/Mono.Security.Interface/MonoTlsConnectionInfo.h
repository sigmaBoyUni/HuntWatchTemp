#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class MonoTlsConnectionInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "MonoTlsConnectionInfo", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: Mono.Security.Interface.CipherSuiteCode */
				template <typename T = BNM::Types::ushort> T $CipherSuiteCode$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CipherSuiteCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.CipherSuiteCode */
				void set_$CipherSuiteCode$(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("$CipherSuiteCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.TlsProtocols */
				template <typename T = int> T $ProtocolVersion$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ProtocolVersion$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.TlsProtocols */
				void set_$ProtocolVersion$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ProtocolVersion$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $PeerDomainName$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PeerDomainName$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$PeerDomainName$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$PeerDomainName$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.Interface.CipherSuiteCode */
				template <typename T = BNM::Types::ushort> T get_CipherSuiteCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CipherSuiteCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CipherSuiteCode(BNM::Types::ushort $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CipherSuiteCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.Interface.TlsProtocols */
				template <typename T = int> T get_ProtocolVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProtocolVersion(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProtocolVersion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PeerDomainName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PeerDomainName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
