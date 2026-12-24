#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Mime {
			class Base64WriteStateInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Mime", "Base64WriteStateInfo", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $Padding$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Padding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$Padding$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Padding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T $LastBits$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LastBits$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_$LastBits$(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$LastBits$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Padding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Padding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Padding(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Padding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_LastBits() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastBits", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LastBits(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LastBits", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
