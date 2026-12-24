#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AesTransform : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AesTransform", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T expandedKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expandedKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_expandedKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("expandedKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Nk() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nk");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Nk(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Nk");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Nr() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Nr(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Nr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Rcon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Rcon");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_Rcon(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Rcon");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SBox() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SBox");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_SBox(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SBox");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T iSBox() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iSBox");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_iSBox(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("iSBox");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T T0() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("T0");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_T0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("T0");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T T1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("T1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_T1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("T1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T T2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("T2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_T2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("T2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T T3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("T3");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_T3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("T3");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T iT0() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iT0");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_iT0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("iT0");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T iT1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iT1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_iT1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("iT1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T iT2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iT2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_iT2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("iT2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T iT3() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iT3");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_iT3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("iT3");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ECB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ECB", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T SubByte(BNM::Types::uint a) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Encrypt128(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indata, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outdata, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ekey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt128", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indata, outdata, ekey);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Decrypt128(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indata, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outdata, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ekey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt128", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indata, outdata, ekey);
				}
				
			};
		}
	}
}
