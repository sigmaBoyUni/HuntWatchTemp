#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class UnixNetworkInterface : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "UnixNetworkInterface", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Net.IPAddress> */
				template <typename T = void* /*GENERICTYPE*/> T addresses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addresses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Net.IPAddress> */
				void set_addresses(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("addresses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T macAddress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("macAddress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_macAddress(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("macAddress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterfaceType */
				template <typename T = int> T type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.NetworkInformation.NetworkInterfaceType */
				void set_type(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddAddress(BNM::IL2CPP::Il2CppObject* address) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAddress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLinkLayerInfo(int index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* macAddress, int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLinkLayerInfo", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, macAddress, type);
				}
				/* @brief Orig Type: System.Net.NetworkInformation.PhysicalAddress */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPhysicalAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhysicalAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
