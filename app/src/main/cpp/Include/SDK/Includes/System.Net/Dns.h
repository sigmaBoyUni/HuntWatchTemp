#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class Dns

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "Dns", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginGetHostByName(BNM::Structures::Mono::String* hostName, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* stateObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetHostByName", 3);
				return __bnm__method__(hostName, requestCallback, stateObject);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginResolve(BNM::Structures::Mono::String* hostName, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* stateObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginResolve", 3);
				return __bnm__method__(hostName, requestCallback, stateObject);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginGetHostAddresses(BNM::Structures::Mono::String* hostNameOrAddress, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetHostAddresses", 3);
				return __bnm__method__(hostNameOrAddress, requestCallback, state);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginGetHostEntry(BNM::Structures::Mono::String* hostNameOrAddress, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* stateObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetHostEntry", 3);
				return __bnm__method__(hostNameOrAddress, requestCallback, stateObject);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BeginGetHostEntry_1(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* stateObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetHostEntry", 3);
				return __bnm__method__(address, requestCallback, stateObject);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EndGetHostByName(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetHostByName", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EndResolve(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndResolve", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Net.IPAddress[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EndGetHostAddresses(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetHostAddresses", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EndGetHostEntry(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetHostEntry", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetHostByName_icall(BNM::Structures::Mono::String* host, BNM::IL2CPP::Il2CppObject** h_name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** h_aliases, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** h_addr_list, int hint) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("System.Net::Dns::GetHostByName_icall");
				return (T)__bnm__method__(host, h_name, h_aliases, h_addr_list, hint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetHostByAddr_icall(BNM::Structures::Mono::String* addr, BNM::IL2CPP::Il2CppObject** h_name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** h_aliases, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** h_addr_list, int hint) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, int))BNM::GetExternMethod("System.Net::Dns::GetHostByAddr_icall");
				return (T)__bnm__method__(addr, h_name, h_aliases, h_addr_list, hint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetHostName_icall(BNM::IL2CPP::Il2CppObject** h_name) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net::Dns::GetHostName_icall");
				return (T)__bnm__method__(h_name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Error_11001(BNM::Structures::Mono::String* hostName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error_11001", 1);
				return __bnm__method__(hostName);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T hostent_to_IPHostEntry(BNM::Structures::Mono::String* originalHostName, BNM::Structures::Mono::String* h_name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* h_aliases, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* h_addrlist) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hostent_to_IPHostEntry", 4);
				return __bnm__method__(originalHostName, h_name, h_aliases, h_addrlist);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostByAddress(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostByAddress", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostByAddress_1(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostByAddress", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostByAddressFromString(BNM::Structures::Mono::String* address, bool parse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostByAddressFromString", 2);
				return __bnm__method__(address, parse);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostEntry(BNM::Structures::Mono::String* hostNameOrAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostEntry", 1);
				return __bnm__method__(hostNameOrAddress);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostEntry_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostEntry", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Net.IPAddress[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetHostAddresses(BNM::Structures::Mono::String* hostNameOrAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostAddresses", 1);
				return __bnm__method__(hostNameOrAddress);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetHostByName(BNM::Structures::Mono::String* hostName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostByName", 1);
				return __bnm__method__(hostName);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetHostName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostName", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Resolve(BNM::Structures::Mono::String* hostName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resolve", 1);
				return __bnm__method__(hostName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.IPAddress[]> */
			template <typename T = void* /*GENERICTYPE*/> static T GetHostAddressesAsync(BNM::Structures::Mono::String* hostNameOrAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostAddressesAsync", 1);
				return __bnm__method__(hostNameOrAddress);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.IPHostEntry> */
			template <typename T = void* /*GENERICTYPE*/> static T GetHostEntryAsync(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostEntryAsync", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.IPHostEntry> */
			template <typename T = void* /*GENERICTYPE*/> static T GetHostEntryAsync_1(BNM::Structures::Mono::String* hostNameOrAddress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHostEntryAsync", 1);
				return __bnm__method__(hostNameOrAddress);
			}
			
		};
	}
}
