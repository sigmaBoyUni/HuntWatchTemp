#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class LinuxNetworkInterface : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "LinuxNetworkInterface", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T iface_path() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iface_path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_iface_path(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iface_path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T iface_operstate_path() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iface_operstate_path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_iface_operstate_path(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iface_operstate_path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T iface_flags_path() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iface_flags_path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_iface_flags_path(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iface_flags_path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T unitydroid_get_network_interface_up_state(BNM::Structures::Mono::String* ifname, BNM::IL2CPP::Il2CppObject* is_up) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Net.NetworkInformation::LinuxNetworkInterface::unitydroid_get_network_interface_up_state");
					return (T)__bnm__method__(ifname, is_up);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_IfacePath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IfacePath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.NetworkInformation.OperationalStatus */
				template <typename T = int> T get_OperationalStatus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OperationalStatus", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadLine(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 1);
					return __bnm__method__(path);
				}
				
			};
		}
	}
}
