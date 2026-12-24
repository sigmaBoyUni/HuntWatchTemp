#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Protocol {
			namespace Ntlm {
				class MessageBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Security.Protocol.Ntlm", "MessageBase", BNM::Image("Mono.Security.dll"));
					}
					
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T header() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("header");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					static void set_header(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("header");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _type() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_type");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__type(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_type");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Mono.Security.Protocol.Ntlm.NtlmFlags */
					template <typename T = int> T _flags() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Mono.Security.Protocol.Ntlm.NtlmFlags */
					void set__flags(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_flags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Mono.Security.Protocol.Ntlm.NtlmFlags */
					template <typename T = int> T get_Flags() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flags", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Flags(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Flags", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Type() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Type", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PrepareMessage(int messageSize) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageSize);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Decode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CheckHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHeader", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
