#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class DESTransform : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DESTransform", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T KEY_BIT_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KEY_BIT_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_KEY_BIT_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KEY_BIT_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T KEY_BYTE_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KEY_BYTE_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_KEY_BYTE_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KEY_BYTE_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BLOCK_BIT_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BLOCK_BIT_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BLOCK_BIT_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BLOCK_BIT_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BLOCK_BYTE_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BLOCK_BYTE_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BLOCK_BYTE_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BLOCK_BYTE_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T keySchedule() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keySchedule");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_keySchedule(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("keySchedule");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T byteBuff() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_byteBuff(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("byteBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dwordBuff() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dwordBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_dwordBuff(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dwordBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T spBoxes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spBoxes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_spBoxes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("spBoxes");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PC1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PC1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_PC1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PC1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T leftRotTotal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftRotTotal");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_leftRotTotal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("leftRotTotal");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PC2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PC2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_PC2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PC2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ipTab() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ipTab");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_ipTab(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ipTab");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fpTab() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fpTab");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_fpTab(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fpTab");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T CipherFunct(BNM::Types::uint r, int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CipherFunct", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, n);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Permutation(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* permTab, bool preSwap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Permutation", 4);
					return __bnm__method__(input, output, permTab, preSwap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BSwap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteBuff) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BSwap", 1);
					return __bnm__method__(byteBuff);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessBlock", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ECB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ECB", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetStrongKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStrongKey", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
