#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class EndPointManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "EndPointManager", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ip_to_endpoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ip_to_endpoints");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set_ip_to_endpoints(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ip_to_endpoints");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddListener(BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddListener", 1);
				return __bnm__method__(listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddPrefix(BNM::Structures::Mono::String* prefix, BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPrefix", 2);
				return __bnm__method__(prefix, listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddPrefixInternal(BNM::Structures::Mono::String* p, BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPrefixInternal", 2);
				return __bnm__method__(p, listener);
			}
			/* @brief Orig Type: System.Net.EndPointListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEPListener(BNM::Structures::Mono::String* host, int port, BNM::IL2CPP::Il2CppObject* listener, bool secure) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEPListener", 4);
				return __bnm__method__(host, port, listener, secure);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveEndPoint(BNM::IL2CPP::Il2CppObject* epl, BNM::IL2CPP::Il2CppObject* ep) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEndPoint", 2);
				return __bnm__method__(epl, ep);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveListener(BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveListener", 1);
				return __bnm__method__(listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemovePrefix(BNM::Structures::Mono::String* prefix, BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePrefix", 2);
				return __bnm__method__(prefix, listener);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemovePrefixInternal(BNM::Structures::Mono::String* prefix, BNM::IL2CPP::Il2CppObject* listener) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePrefixInternal", 2);
				return __bnm__method__(prefix, listener);
			}
			
		};
	}
}
