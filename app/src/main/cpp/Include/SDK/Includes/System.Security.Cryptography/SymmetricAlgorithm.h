#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class SymmetricAlgorithm : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "SymmetricAlgorithm", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T BlockSizeValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BlockSizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_BlockSizeValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BlockSizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FeedbackSizeValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FeedbackSizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_FeedbackSizeValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FeedbackSizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T IVValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IVValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_IVValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("IVValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T KeyValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_KeyValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("KeyValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LegalBlockSizesValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LegalBlockSizesValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.KeySizes[] */
				void set_LegalBlockSizesValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LegalBlockSizesValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LegalKeySizesValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LegalKeySizesValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.KeySizes[] */
				void set_LegalKeySizesValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LegalKeySizesValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T KeySizeValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeySizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_KeySizeValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KeySizeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CipherMode */
				template <typename T = int> T ModeValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ModeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CipherMode */
				void set_ModeValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ModeValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.PaddingMode */
				template <typename T = int> T PaddingValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PaddingValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.PaddingMode */
				void set_PaddingValue(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PaddingValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				template <typename T = int> T get_BlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BlockSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BlockSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_FeedbackSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeedbackSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FeedbackSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FeedbackSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_IV() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IV", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IV(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IV", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Key() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Key(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Key", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_LegalBlockSizes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LegalBlockSizes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_LegalKeySizes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LegalKeySizes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_KeySize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeySize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CipherMode */
				template <typename T = int> T get_Mode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Mode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Mode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.PaddingMode */
				template <typename T = int> T get_Padding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Padding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Padding(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Padding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidKeySize(int bitLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidKeySize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitLength);
				}
				/* @brief Orig Type: System.Security.Cryptography.SymmetricAlgorithm */
				template <typename T = System::Security::Cryptography::SymmetricAlgorithm*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.SymmetricAlgorithm */
				template <typename T = System::Security::Cryptography::SymmetricAlgorithm*> static T Create_1(BNM::Structures::Mono::String* algName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(algName);
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateEncryptor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEncryptor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateEncryptor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbIV) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEncryptor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbKey, rgbIV);
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDecryptor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDecryptor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDecryptor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbIV) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDecryptor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbKey, rgbIV);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateIV() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateIV", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
