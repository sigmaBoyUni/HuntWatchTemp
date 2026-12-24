#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IPAddressParser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IPAddressParser", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxIPv4StringLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxIPv4StringLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxIPv4StringLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxIPv4StringLength");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(void* /*GENERICTYPE*/ ipSpan, bool tryParse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
				return __bnm__method__(ipSpan, tryParse);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IPv4AddressToString(BNM::Types::uint address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv4AddressToString", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IPv4AddressToString_1(BNM::Types::uint address, BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv4AddressToString", 2);
				return __bnm__method__(address, destination);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IPv4AddressToString_2(BNM::Types::uint address, void* /*GENERICTYPE*/ formatted, BNM::IL2CPP::Il2CppObject** charsWritten) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv4AddressToString", 3);
				return __bnm__method__(address, formatted, charsWritten);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IPv4AddressToStringHelper(BNM::Types::uint address, void* /*POINTER*/ addressString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv4AddressToStringHelper", 2);
				return __bnm__method__(address, addressString);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IPv6AddressToString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* address, BNM::Types::uint scopeId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv6AddressToString", 2);
				return __bnm__method__(address, scopeId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IPv6AddressToString_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* address, BNM::Types::uint scopeId, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv6AddressToString", 4);
				return __bnm__method__(address, scopeId, destination, charsWritten);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T IPv6AddressToStringHelper(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* address, BNM::Types::uint scopeId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IPv6AddressToStringHelper", 2);
				return __bnm__method__(address, scopeId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FormatIPv4AddressNumber(int number, void* /*POINTER*/ addressString, BNM::IL2CPP::Il2CppObject* offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatIPv4AddressNumber", 3);
				return __bnm__method__(number, addressString, offset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Ipv4StringToAddress(void* /*GENERICTYPE*/ ipSpan, BNM::IL2CPP::Il2CppObject** address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ipv4StringToAddress", 2);
				return __bnm__method__(ipSpan, address);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Ipv6StringToAddress(void* /*GENERICTYPE*/ ipSpan, void* /*POINTER*/ numbers, int numbersLength, BNM::IL2CPP::Il2CppObject** scope) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Ipv6StringToAddress", 4);
				return __bnm__method__(ipSpan, numbers, numbersLength, scope);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AppendSections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* address, int fromInclusive, int toExclusive, BNM::IL2CPP::Il2CppObject* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendSections", 4);
				return __bnm__method__(address, fromInclusive, toExclusive, buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AppendHex(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendHex", 2);
				return __bnm__method__($value, buffer);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ExtractIPv4Address(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractIPv4Address", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T Reverse(BNM::Types::ushort number) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 1);
				return __bnm__method__(number);
			}
			
		};
	}
}
