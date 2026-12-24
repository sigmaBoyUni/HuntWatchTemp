#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class AixNetworkInterface : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "AixNetworkInterface", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _ifa_flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ifa_flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__ifa_flags(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_ifa_flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _ifru_mtu() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ifru_mtu");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__ifru_mtu(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_ifru_mtu");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.NetworkInformation.OperationalStatus */
				template <typename T = int> T get_OperationalStatus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OperationalStatus", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
