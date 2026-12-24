#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RijndaelManagedTransform : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RijndaelManagedTransform", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.CipherMode */
				template <typename T = int> T m_cipherMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cipherMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CipherMode */
				void set_m_cipherMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_cipherMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.PaddingMode */
				template <typename T = int> T m_paddingValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_paddingValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.PaddingMode */
				void set_m_paddingValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_paddingValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RijndaelManagedTransformMode */
				template <typename T = int> T m_transformMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_transformMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RijndaelManagedTransformMode */
				void set_m_transformMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_transformMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_blockSizeBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_blockSizeBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_blockSizeBits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_blockSizeBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_blockSizeBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_blockSizeBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_blockSizeBytes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_blockSizeBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_inputBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_inputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_inputBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_inputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_outputBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_outputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_outputBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_outputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_encryptKeyExpansion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_encryptKeyExpansion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_encryptKeyExpansion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_encryptKeyExpansion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_decryptKeyExpansion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_decryptKeyExpansion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_decryptKeyExpansion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_decryptKeyExpansion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_Nr() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Nr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_Nr(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Nr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_Nb() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Nb");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_Nb(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Nb");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_Nk() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Nk");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_Nk(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Nk");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_encryptindex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_encryptindex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_encryptindex(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_encryptindex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_decryptindex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_decryptindex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_decryptindex(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_decryptindex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_IV() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IV");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_IV(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_IV");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_lastBlockBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastBlockBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_m_lastBlockBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_lastBlockBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_depadBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_depadBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_depadBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_depadBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_shiftRegister() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_shiftRegister");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_shiftRegister(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_shiftRegister");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Sbox() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Sbox");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_s_Sbox(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Sbox");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Rcon() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Rcon");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_s_Rcon(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Rcon");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_T() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_T");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_s_T(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_T");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_TF() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TF");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_s_TF(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_TF");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_iT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_iT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_s_iT(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_iT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_iTF() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_iTF");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_s_iTF(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_iTF");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BlockSizeValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlockSizeValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_InputBlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputBlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutputBlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputBlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanTransformMultipleBlocks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanTransformMultipleBlocks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanReuseTransform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanReuseTransform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TransformBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, int outputOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformBlock", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount, outputBuffer, outputOffset);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T TransformFinalBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformFinalBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EncryptData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, int outputOffset, int paddingMode, bool fLast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncryptData", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount, outputBuffer, outputOffset, paddingMode, fLast);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T DecryptData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, int outputOffset, int paddingMode, bool fLast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptData", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount, outputBuffer, outputOffset, paddingMode, fLast);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Enc(void* /*POINTER*/ encryptindex, void* /*POINTER*/ encryptKeyExpansion, void* /*POINTER*/ T, void* /*POINTER*/ TF, void* /*POINTER*/ work, void* /*POINTER*/ temp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enc", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encryptindex, encryptKeyExpansion, T, TF, work, temp);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dec(void* /*POINTER*/ decryptindex, void* /*POINTER*/ decryptKeyExpansion, void* /*POINTER*/ iT, void* /*POINTER*/ iTF, void* /*POINTER*/ work, void* /*POINTER*/ temp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dec", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](decryptindex, decryptKeyExpansion, iT, iTF, work, temp);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateKeyExpansion(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateKeyExpansion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbKey);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T rot1(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rot1", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T rot2(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rot2", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T rot3(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rot3", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SubWord(int a) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubWord", 1);
					return __bnm__method__(a);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MulX(int x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MulX", 1);
					return __bnm__method__(x);
				}
				
			};
		}
	}
}
