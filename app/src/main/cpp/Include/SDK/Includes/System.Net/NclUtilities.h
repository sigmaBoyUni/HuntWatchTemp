#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NclUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NclUtilities", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Threading.ContextCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ContextRelativeDemandCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ContextRelativeDemandCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ContextCallback */
			static void set_s_ContextRelativeDemandCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ContextRelativeDemandCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _LocalAddresses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LocalAddresses");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress[] */
			static void set__LocalAddresses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_LocalAddresses");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _LocalAddressesLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LocalAddressesLock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set__LocalAddressesLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_LocalAddressesLock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HostNameBufferLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HostNameBufferLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_HostNameBufferLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HostNameBufferLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T _LocalDomainName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LocalDomainName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set__LocalDomainName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_LocalDomainName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsThreadPoolLow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsThreadPoolLow", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_HasShutdownStarted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasShutdownStarted", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsCredentialFailure(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCredentialFailure", 1);
				return __bnm__method__(error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsClientFault(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClientFault", 1);
				return __bnm__method__(error);
			}
			/* @brief Orig Type: System.Threading.ContextCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ContextRelativeDemandCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContextRelativeDemandCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DemandCallback(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemandCallback", 1);
				return __bnm__method__(state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GuessWhetherHostIsLoopback(BNM::Structures::Mono::String* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuessWhetherHostIsLoopback", 1);
				return __bnm__method__(host);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFatal(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFatal", 1);
				return __bnm__method__(exception);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAddressLocal(BNM::IL2CPP::Il2CppObject* ipAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAddressLocal", 1);
				return __bnm__method__(ipAddress);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLocalHost() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalHost", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.IPAddress[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_LocalAddresses() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalAddresses", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_LocalAddressesLock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalAddressesLock", 0);
				return __bnm__method__();
			}
			
		};
	}
}
