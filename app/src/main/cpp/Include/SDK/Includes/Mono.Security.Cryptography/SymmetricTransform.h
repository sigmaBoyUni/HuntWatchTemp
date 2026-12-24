#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class SymmetricTransform : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "SymmetricTransform", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.SymmetricAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T algo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("algo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.SymmetricAlgorithm */
				void set_algo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("algo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T encrypt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_encrypt(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("encrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T BlockSizeByte() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BlockSizeByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_BlockSizeByte(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BlockSizeByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T temp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("temp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_temp(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("temp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T temp2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("temp2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_temp2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("temp2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T workBuff() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_workBuff(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("workBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T workout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_workout(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("workout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.PaddingMode */
				template <typename T = int> T padmode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("padmode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.PaddingMode */
				void set_padmode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("padmode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FeedBackByte() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeedBackByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_FeedBackByte(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FeedBackByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T lastBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_lastBlock(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("lastBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rng() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rng");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				void set__rng(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rng");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_IDisposable_Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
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
				template <typename T = int> T get_InputBlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputBlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_OutputBlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputBlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Transform(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ECB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ECB", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CBC(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CBC", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CFB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CFB", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OFB(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OFB", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CTS", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckInput(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckInput", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TransformBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, int outputOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformBlock", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount, outputBuffer, outputOffset);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_KeepLastBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeepLastBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InternalTransformBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outputBuffer, int outputOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalTransformBlock", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount, outputBuffer, outputOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Random(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int start, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Random", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, start, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowBadPaddingException(int padding, int length, int position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowBadPaddingException", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](padding, length, position);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FinalEncrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalEncrypt", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FinalDecrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalDecrypt", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T TransformFinalBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformFinalBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputBuffer, inputOffset, inputCount);
				}
				
			};
		}
	}
}
