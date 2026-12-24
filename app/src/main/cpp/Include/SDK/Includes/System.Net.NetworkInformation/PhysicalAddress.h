#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class PhysicalAddress : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "PhysicalAddress", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T address() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("address");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_address(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("address");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T changed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("changed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_changed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("changed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T hash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_hash(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.NetworkInformation.PhysicalAddress */
				template <typename T = System::Net::NetworkInformation::PhysicalAddress*> static T None() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.NetworkInformation.PhysicalAddress */
				static void set_None(System::Net::NetworkInformation::PhysicalAddress* value) {
					static BNM::Field<System::Net::NetworkInformation::PhysicalAddress*> __bnm__field__ = StaticClass().GetField("None");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* comparand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparand);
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
